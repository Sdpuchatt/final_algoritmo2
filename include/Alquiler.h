#ifndef ALQUILER_H
#define ALQUILER_H

#include <vector>
#include <string>
#include "Cliente.h"
#include "Cubiculo.h"
#include "IMensaje.h"

class Alquiler {
private:
    Cliente cliente;
    std::vector<Cubiculo> cubiculos;
    int dias;

public:
    Alquiler(Cliente c, int d);
    void agregarCubiculo(Cubiculo c);
    void avisarVencimiento(IMensaje* notificador);
    void mostrarDetalle();
};

#endif