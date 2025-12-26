#ifndef IMENSAJE_H
#define IMENSAJE_H

#include <string>
#include "Cliente.h"

// Interfaz pura (Clase abstracta)
class IMensaje {
public:
    // Método virtual puro
    virtual void enviarNotificacion(const Cliente& cliente, std::string mensaje) = 0;
    
    // Destructor virtual es vital en interfaces
    virtual ~IMensaje() {}
};

#endif