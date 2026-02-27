#include <iostream>
#include "Banco.h"

void mostrarMenu() {
    std::cout << "\n=====================================\n";
    std::cout << "        SISTEMA BANCARIO\n";
    std::cout << "=====================================\n";
    std::cout << " 1. Abrir Conta\n";
    std::cout << " 2. Depositar\n";
    std::cout << " 3. Sacar\n";
    std::cout << " 4. Transferir\n";
    std::cout << " 5. Listar Contas\n";
    std::cout << " 6. Encerrar Conta\n";
    std::cout << " 0. Sair\n";
    std::cout << "=====================================\n";
    std::cout << "Escolha: ";
}

int main() {

    Banco banco;
    int opcao;

    do {
        mostrarMenu();
        std::cin >> opcao;

        switch (opcao) {

        case 1: {
            std::string nome, cpf, senha;
            int escolhaTipo;

            std::cout << "\n--- ABRIR CONTA ---\n";
            std::cout << "Nome: ";
            std::cin >> nome;
            std::cout << "CPF: ";
            std::cin >> cpf;

            std::cout << "\nTipo de Conta:\n";
            std::cout << "1 - Corrente\n";
            std::cout << "2 - Poupanca\n";
            std::cout << "Escolha: ";
            std::cin >> escolhaTipo;

            std::string tipo =
                (escolhaTipo == 1) ? "Corrente" : "Poupanca";

            std::cout << "Criar senha: ";
            std::cin >> senha;

            Cliente* cliente = new Cliente(nome, cpf);
            Conta* conta = banco.criarConta(cliente, tipo, senha);

            if (conta)
                std::cout << "Conta " << tipo
                          << " criada! Numero: "
                          << conta->getNumero() << "\n";
            break;
        }

        case 2: {  // DEPOSITAR
            int numero, escolhaTipo;
            double valor;
            std::string senha;

            std::cout << "\nNumero da conta: ";
            std::cin >> numero;

            std::cout << "Tipo da conta:\n";
            std::cout << "1 - Corrente\n";
            std::cout << "2 - Poupanca\n";
            std::cout << "Escolha: ";
            std::cin >> escolhaTipo;

            std::string tipo =
                (escolhaTipo == 1) ? "Corrente" : "Poupanca";

            Conta* conta = banco.buscarConta(numero, tipo);

            if (!conta) {
                std::cout << "Conta nao encontrada!\n";
                break;
            }

            std::cout << "Senha: ";
            std::cin >> senha;

            if (!conta->autenticar(senha)) {
                std::cout << "Senha incorreta!\n";
                break;
            }

            std::cout << "Valor: ";
            std::cin >> valor;

            conta->depositar(valor);

            std::cout << "Deposito realizado com sucesso!\n";
            break;
        }

        case 3: {  // SACAR
            int numero, escolhaTipo;
            double valor;
            std::string senha;

            std::cout << "\nNumero da conta: ";
            std::cin >> numero;

            std::cout << "Tipo da conta:\n";
            std::cout << "1 - Corrente\n";
            std::cout << "2 - Poupanca\n";
            std::cout << "Escolha: ";
            std::cin >> escolhaTipo;

            std::string tipo =
                (escolhaTipo == 1) ? "Corrente" : "Poupanca";

            Conta* conta = banco.buscarConta(numero, tipo);

            if (!conta) {
                std::cout << "Conta nao encontrada!\n";
                break;
            }

            std::cout << "Senha: ";
            std::cin >> senha;

            if (!conta->autenticar(senha)) {
                std::cout << "Senha incorreta!\n";
                break;
            }

            std::cout << "Valor: ";
            std::cin >> valor;

            conta->sacar(valor);

            std::cout << "Saque realizado com sucesso!\n";
            break;
        }

        case 4: {  // TRANSFERIR
            int origem, destino;
            int tipoOrigemEscolha, tipoDestinoEscolha;
            double valor;
            std::string senha;

            std::cout << "\n--- TRANSFERENCIA ---\n";

            std::cout << "Numero da conta origem: ";
            std::cin >> origem;

            std::cout << "Tipo da conta origem:\n";
            std::cout << "1 - Corrente\n";
            std::cout << "2 - Poupanca\n";
            std::cout << "Escolha: ";
            std::cin >> tipoOrigemEscolha;

            std::string tipoOrigem =
                (tipoOrigemEscolha == 1) ? "Corrente" : "Poupanca";

            Conta* cOrigem =
                banco.buscarConta(origem, tipoOrigem);

            if (!cOrigem) {
                std::cout << "Conta origem nao encontrada!\n";
                break;
            }

            std::cout << "Senha: ";
            std::cin >> senha;

            if (!cOrigem->autenticar(senha)) {
                std::cout << "Senha incorreta!\n";
                break;
            }

            std::cout << "\nNumero da conta destino: ";
            std::cin >> destino;

            std::cout << "Tipo da conta destino:\n";
            std::cout << "1 - Corrente\n";
            std::cout << "2 - Poupanca\n";
            std::cout << "Escolha: ";
            std::cin >> tipoDestinoEscolha;

            std::string tipoDestino =
                (tipoDestinoEscolha == 1) ? "Corrente" : "Poupanca";

            Conta* cDestino =
                banco.buscarConta(destino, tipoDestino);

            if (!cDestino) {
                std::cout << "Conta destino nao encontrada!\n";
                break;
            }

            std::cout << "Valor: ";
            std::cin >> valor;

            cOrigem->transferir(*cDestino, valor);

            std::cout << "Transferencia realizada com sucesso!\n";
            break;
        }

        case 5:
            banco.listarContas();
            break;

        case 6: {
            int numero;
            std::cout << "\nNumero da conta: ";
            std::cin >> numero;
            banco.removerConta(numero);
            break;
        }

        }

    } while (opcao != 0);

    return 0;
}