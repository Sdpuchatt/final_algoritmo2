#ifndef CLIENTE_H
#define CLIENTE_H

#include <string>

class Cliente {
private:
    std::string nombre;
    std::string telefono;

public:
    Cliente(std::string n, std::string t);
    std::string getNombre() const;
    std::string getTelefono() const;
};

#endif