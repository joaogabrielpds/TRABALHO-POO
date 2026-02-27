#ifndef BANCO_H
#define BANCO_H

#include "Conta.h"

class Banco {
private:
    static const int LIMITE = 100;
    Conta* contas[LIMITE];
    int total;

    int gerarNumeroConta();

public:
    Banco();
    ~Banco();

    Conta* criarConta(Cliente* cliente,
                      const std::string& tipo,
                      const std::string& senha);

    Conta* buscarConta(int numero);
    Conta* buscarConta(int numero, const std::string& tipo);

    void listarContas() const;
    void removerConta(int numero);
};

#endif