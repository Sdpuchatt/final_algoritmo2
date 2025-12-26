#include "../include/Cubiculo.h"

using namespace std;

Cubiculo::Cubiculo(int id, string tipo, double precio) 
    : id(id), tipo(tipo), precioDia(precio) {}

string Cubiculo::getTipo() const {
    return tipo;
}

double Cubiculo::getPrecio() const {
    return precioDia;
}