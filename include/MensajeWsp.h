#ifndef MENSAJEWSP_H
#define MENSAJEWSP_H

#include "IMensaje.h"

// Estrategia WhatsApp
class MsgWhatsApp : public IMensaje {
public:
    void enviarNotificacion(const Cliente& cliente, std::string mensaje) override;
};

#endif