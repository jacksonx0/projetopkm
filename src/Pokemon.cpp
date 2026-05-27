#include "Pokemon.h"
#include <iostream>

Pokemon::Pokemon(std::string nome, std::string tipo, int nivel, int hp)
    : nome(nome), tipo(tipo), nivel(nivel), hp(hp) {}

std::string Pokemon::getNome() const { return nome; }
std::string Pokemon::getTipo() const { return tipo; }
int Pokemon::getNivel() const { return nivel; }
int Pokemon::getHp() const { return hp; }

void Pokemon::aprenderAtaque(Ataque atq) {
    if ((int)ataques.size() < 4) {
        ataques.push_back(atq);
    } else {
        std::cout << "O Pokemon ja tem 4 ataques. Nao pode aprender mais." << std::endl;

    }
}

void Pokemon::listarAtaques() const {
    std::cout << "Ataques de " << nome << ":" << std::endl;
    for (int i = 0; i < (int)ataques.size(); i++) {
        ataques[i].imprimirInformacoes();
    }
}

void Pokemon::receberDano(int quantidade) {
    hp -= quantidade;
    if (hp < 0) hp = 0;
}

bool Pokemon::estaVivo() const {
    return hp > 0;
    }
