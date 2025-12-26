#ifndef MENSAJEFACEBOOK_H
#define MENSAJEFACEBOOK_H

#include "IMensaje.h"

// Estrategia Facebook
class MsgFacebook : public IMensaje {
public:
    void enviarNotificacion(const Cliente& cliente, std::string mensaje) override;
};

#endif