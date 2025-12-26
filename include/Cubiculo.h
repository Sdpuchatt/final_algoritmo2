#ifndef CUBICULO_H
#define CUBICULO_H

#include <string>

class Cubiculo {
private:
    int id;
    std::string tipo;
    double precioDia;

public:
    Cubiculo(int id, std::string tipo, double precio);
    std::string getTipo() const;
    double getPrecio() const;
};

#endif