#ifndef CLIENTE_H
#define CLIENTE_H
#include <string>

class Cliente {
private:
    std::string nome;
    std::string cpf;

public:
    Cliente(const std::string& nome, const std::string& cpf);
    std::string getNome() const;
    std::string getCpf() const;
};

#endif
