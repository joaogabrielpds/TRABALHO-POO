#include "Conta.h"

Conta::Conta(int numero,
             const std::string& tipo,
             const std::string& senha,
             Cliente* titular)
    : numero(numero), saldo(0),
      tipo(tipo), senha(senha),
      titular(titular) {}

Conta::~Conta() {
    delete titular;
}

bool Conta::autenticar(const std::string& senhaDigitada) const {
    return senhaDigitada == senha;
}

void Conta::depositar(double valor) {
    if (valor > 0)
        saldo += valor;
}

void Conta::sacar(double valor) {
    if (valor > 0 && valor <= saldo)
        saldo -= valor;
}

void Conta::transferir(Conta& destino, double valor) {
    if (valor > 0 && valor <= saldo) {
        saldo -= valor;
        destino.depositar(valor);
    }
}

double Conta::getSaldo() const {
    return saldo;
}

int Conta::getNumero() const {
    return numero;
}

std::string Conta::getTipo() const {
    return tipo;
}

Cliente* Conta::getTitular() const {
    return titular;
}