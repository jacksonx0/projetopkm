#include "PokemonEletrico.h"
#include <iostream>
#include <cstdlib>

PokemonEletrico::PokemonEletrico(std::string nome, int nivel, int hp)
    : Pokemon(nome, "Eletrico", nivel, hp) {}

void PokemonEletrico::atacar(Pokemon* alvo) {
    listarAtaques();


    int escolha;
    std::cout << "Escolha o ataque (1-" << ataques.size() << "): ";
    std::cin >> escolha;
    escolha--;

    if (escolha < 0 || escolha >= (int)ataques.size()) {
        std::cout << "Ataque invalido!" << std::endl;
        escolha = 0;
    }

    Ataque atq = ataques[escolha];

    if ((rand() % 100 + 1) <= 15) {
        std::cout << nome << " errou o ataque: " << atq.getNome() << "!" << std::endl;
        return;
    }

    int dano = atq.getDano();

    if (alvo->getTipo() == "Agua") {
        dano = (int)(dano * 1.15);
        std::cout << "E super efetivo!" << std::endl;

    } else if ((rand() % 100 + 1) <= 20) {
        dano = (int) (dano * 1.12);
        std::cout << " Golpe critico!" << std::endl;
    }

    std::cout << nome << " usou " << atq.getNome() << " e causou " << dano << " de dano em " << alvo->getNome() << "!" << std::endl;
    alvo->receberDano(dano);

}
