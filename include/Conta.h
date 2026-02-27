#ifndef CONTA_H
#define CONTA_H

#include <string>
#include "Cliente.h"

class Conta {
private:
    int numero;
    double saldo;
    std::string tipo;   // Corrente ou Poupanca
    std::string senha;
    Cliente* titular;

public:
    Conta(int numero,
          const std::string& tipo,
          const std::string& senha,
          Cliente* titular);

    ~Conta();

    bool autenticar(const std::string& senhaDigitada) const;

    void depositar(double valor);
    void sacar(double valor);
    void transferir(Conta& destino, double valor);

    double getSaldo() const;
    int getNumero() const;
    std::string getTipo() const;
    Cliente* getTitular() const;
};

#endif