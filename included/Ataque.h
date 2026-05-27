#ifndef ATAQUE_H
#define ATAQUE_H
#include <string>

class Ataque {
private:
    std::string nome;
    std::string tipo;
    int dano;
    int nivelMinimo;

public:
    Ataque(std::string nome, std::string tipo, int dano, int nivelMinimo);
    std::string getNome() const;
    std::string getTipo() const;
    int getDano() const;
    int getNivelMinimo() const;

    void imprimirInformacoes() const;
};

#endif