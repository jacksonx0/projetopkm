#include "Ataque.h"
#include <iostream>

Ataque::Ataque(std::string nome, std::string tipo, int dano, int nivelMinimo)
    : nome(nome), tipo(tipo), dano(dano), nivelMinimo(nivelMinimo) {}

std::string Ataque::getNome() const { return nome; }
std::string Ataque::getTipo() const {return tipo; }
int Ataque::getDano() const { return dano; }
int Ataque::getNivelMinimo() const { return nivelMinimo; }

void Ataque::imprimirInformacoes() const {
    std::cout << " " << nome;
    std::cout << " (Tipo: " << tipo;
    std::cout << ", Dano: " << dano;
    std::cout << ", Nivel Minimo: " << nivelMinimo << ") " << std::endl;


}
