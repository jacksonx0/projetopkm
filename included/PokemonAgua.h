#ifndef POKEMON_AGUA_H
#define POKEMON_AGUA_H
#include "Pokemon.h"

class PokemonAgua : public Pokemon {
public:
    PokemonAgua(std::string nome, int nivel, int hp);
    void atacar(Pokemon* alvo) override;
};

#endif
