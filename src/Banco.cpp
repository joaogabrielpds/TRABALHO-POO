#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Banco.h"

Banco::Banco() : total(0) {
    std::srand(std::time(nullptr));
}

Banco::~Banco() {
    for (int i = 0; i < total; i++) {
        delete contas[i];
    }
}

int Banco::gerarNumeroConta() {
    int numero;
    bool existe;

    do {
        numero = 1000 + std::rand() % 9000;
        existe = false;

        for (int i = 0; i < total; i++) {
            if (contas[i]->getNumero() == numero) {
                existe = true;
                break;
            }
        }

    } while (existe);

    return numero;
}

Conta* Banco::criarConta(Cliente* cliente,
                         const std::string& tipo,
                         const std::string& senha) {

    if (total >= LIMITE) return nullptr;

    int numero = gerarNumeroConta();
    Conta* nova = new Conta(numero, tipo, senha, cliente);
    contas[total++] = nova;

    return nova;
}

Conta* Banco::buscarConta(int numero) {
    for (int i = 0; i < total; i++) {
        if (contas[i]->getNumero() == numero)
            return contas[i];
    }
    return nullptr;
}

Conta* Banco::buscarConta(int numero, const std::string& tipo) {
    for (int i = 0; i < total; i++) {
        if (contas[i]->getNumero() == numero &&
            contas[i]->getTipo() == tipo)
            return contas[i];
    }
    return nullptr;
}

void Banco::listarContas() const {
    for (int i = 0; i < total; i++) {
        std::cout << "Conta: " << contas[i]->getNumero()
                  << " | Tipo: " << contas[i]->getTipo()
                  << " | Titular: "
                  << contas[i]->getTitular()->getNome()
                  << " | Saldo: "
                  << contas[i]->getSaldo()
                  << std::endl;
    }
}

void Banco::removerConta(int numero) {
    for (int i = 0; i < total; i++) {
        if (contas[i]->getNumero() == numero) {

            delete contas[i];

            for (int j = i; j < total - 1; j++) {
                contas[j] = contas[j + 1];
            }

            total--;
            std::cout << "Conta encerrada com sucesso!\n";
            return;
        }
    }

    std::cout << "Conta nao encontrada.\n";
}