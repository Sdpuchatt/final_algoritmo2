#include "../include/Alquiler.h"
#include <iostream>

using namespace std;

Alquiler::Alquiler(Cliente c, int d) : cliente(c), dias(d) {}

void Alquiler::agregarCubiculo(Cubiculo c) {
    cubiculos.push_back(c);
}

void Alquiler::avisarVencimiento(IMensaje* notificador) {
    // Lógica de negocio: armar el mensaje
    string msj = "Su alquiler de " + to_string(cubiculos.size()) + " cubiculos vence hoy.";
    
    // Polimorfismo: delegar el envío a la interfaz
    notificador->enviarNotificacion(cliente, msj);
}

void Alquiler::mostrarDetalle() {
    cout << "--- Alquiler de: " << cliente.getNombre() << " ---" << endl;
    cout << "Duracion: " << dias << " dias." << endl;
    for(const auto& c : cubiculos) {
        cout << "- Cubiculo: " << c.getTipo() << " ($" << c.getPrecio() << ")" << endl;
    }
}