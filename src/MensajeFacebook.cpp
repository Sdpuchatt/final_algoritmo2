#include "../include/MensajeFacebook.h"
#include <iostream>

using namespace std;

void MsgFacebook::enviarNotificacion(const Cliente& cliente, string mensaje) {
    cout << "[FACEBOOK] Enviando a:  " << cliente.getNombre()  
         << " (" << cliente.getTelefono() << "): " << mensaje << endl;
}