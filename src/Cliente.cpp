#include "../include/Cliente.h"

using namespace std;

Cliente::Cliente(string n, string t) : nombre(n), telefono(t) {}

string Cliente::getNombre() const {
    return nombre;
}

string Cliente::getTelefono() const {
    return telefono;
}