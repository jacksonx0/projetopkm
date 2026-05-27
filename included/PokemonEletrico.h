#ifndef POKEMON_ELETRICO_H
#define POKEMON_ELETRICO_H
#include "Pokemon.h"

class PokemonEletrico : public Pokemon {
public:
    PokemonEletrico(std::string nome, int nivel, int hp);
    void atacar(Pokemon* alvo) override;
};

#endif