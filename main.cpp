#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include "included/Pokemon.h"
#include "included/PokemonAgua.h"
#include "included/PokemonEletrico.h"
#include "included/PokemonFogo.h"
#include "included/Ataque.h"

int main() {
    srand(time(0));
    

    PokemonAgua * squirtle = new PokemonAgua("Squirtle", 5, 50);
    PokemonEletrico * pikachu = new PokemonEletrico("Pikachu", 50, 100);
    PokemonFogo * charmander = new PokemonFogo("Charizard", 100, 200);

    charmander->aprenderAtaque(Ataque("Brasas", "Fogo", 10, 1));
    charmander->aprenderAtaque(Ataque("Lanca Chamas", "Fogo", 20, 5));
    charmander->aprenderAtaque(Ataque("Supernova", "Fogo", 35, 10));

    squirtle->aprenderAtaque(Ataque("Jato d'agua", "Agua", 12, 1));
    squirtle->aprenderAtaque(Ataque("Hidro Bomba", "Agua", 22, 5));
    squirtle->aprenderAtaque(Ataque("Tsunami", "Agua", 35, 10));

    pikachu->aprenderAtaque(Ataque("Choque do trovao", "Eletrico", 15, 1));
    pikachu->aprenderAtaque(Ataque("Raio", "Eletrico", 25, 5));
    pikachu->aprenderAtaque(Ataque("Tempestade Eletrica", "Eletrico", 40, 10));


    std::cout << "BATALHA POKEMON!" << std::endl;
    std::cout << "Escolha os POKEMON" << std::endl;
    std::cout << "1. " << charmander->getNome() << " (Fogo)" << std::endl;
    std::cout << "2. " << squirtle->getNome() << " (Agua)" << std::endl;
    std::cout << "3. " << pikachu->getNome() << " (Eletrico)" << std::endl;

    int p1, p2; 
    std::cout << "Jogador 1, escolha seu Pokemon (1-3): ";
    std::cin >> p1;
    std::cout << "Jogador 2, escolha seu Pokemon (1-3): ";
    std::cin >> p2;

    std::vector<Pokemon*> todos = {charmander, squirtle, pikachu};

    if (p1 < 1 || p1 > 3 || p2 < 1 || p2 > 3) {
        std::cout << "Escolha invalida!" << std::endl;
        return 0;
    }

    Pokemon* batalha[2] = {todos[p1 - 1], todos[p2 - 1]};

    std::cout << batalha[0]->getNome() << " vs " << batalha[1]->getNome() << std::endl;

    int turno = 0;

    while (batalha[0]->estaVivo() && batalha[1]->estaVivo()) {
        int indiceAtacante = turno % 2;
        int indiceDefensor = 1 - indiceAtacante;

        Pokemon* atacante = batalha[indiceAtacante];
        Pokemon* defensor = batalha[indiceDefensor];

        std::cout << "\n Turno " << turno + 1 << std::endl;
        std::cout << batalha[0]->getNome() << " HP: " << batalha[0]->getHp() << std::endl;
        std::cout << batalha[1]->getNome() << " HP: " << batalha[1]->getHp() << std::endl;
        std::cout << "E a vez de " << atacante->getNome() << " atacar!" << std::endl;

        atacante->atacar(defensor);

        turno++;

    }

    std::cout << "\nBatalha encerrada!" << std::endl;
    for (int i = 0; i < 2; i++) {
        if (batalha[i]->estaVivo()) {
            std::cout << batalha[i]->getNome() << " venceu!" << std::endl;
     } else {
            std::cout << batalha[i]->getNome() << " foi derrotado!" << std::endl;
        }
    }
    

    delete charmander;
    delete squirtle;
    delete pikachu;

    return 0;
}
