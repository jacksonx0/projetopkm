#ifndef POKEMON_H
#define POKEMON_H
#include <string>
#include <vector>
#include "Ataque.h"


class Pokemon {
protected:
    std::string nome;
    std::string tipo;
    int nivel;
    int hp;
    std::vector<Ataque> ataques;

public:
    Pokemon(std::string nome, std::string tipo, int nivel, int hp);
    virtual ~Pokemon() {}

        std::string getNome() const;
        std::string getTipo() const;
        int getNivel() const;
        int getHp() const;


        void aprenderAtaque(Ataque atq);
        void listarAtaques() const;
        void receberDano(int quantidade);
        bool estaVivo() const;

        virtual void atacar(Pokemon* alvo) = 0;
};


#endif