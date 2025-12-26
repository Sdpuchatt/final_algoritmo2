#include "../include/MensajeWsp.h"
#include <iostream>

using namespace std;

void MsgWhatsApp::enviarNotificacion(const Cliente& cliente, string mensaje) {
    cout << "[WHATSAPP] Enviando a " << cliente.getNombre() 
         << " (" << cliente.getTelefono() << "): " << mensaje << endl;
}

