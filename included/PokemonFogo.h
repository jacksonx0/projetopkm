#ifndef POKEMON_FOGO_H
#define POKEMON_FOGO_H
#include "Pokemon.h"

class PokemonFogo : public Pokemon {
public:
    PokemonFogo(std::string nome, int nivel, int hp);
    void atacar(Pokemon* alvo) override;
};

#endif