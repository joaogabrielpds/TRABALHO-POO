#include "Cliente.h"

Cliente::Cliente(const std::string& nome, const std::string& cpf)
    : nome(nome), cpf(cpf) {}

std::string Cliente::getNome() const { return nome; }
std::string Cliente::getCpf() const { return cpf; }
