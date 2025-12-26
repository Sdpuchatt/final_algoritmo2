#include <iostream>
#include "../include/Cliente.h"
#include "../include/Cubiculo.h"
#include "../include/Alquiler.h"
#include "../include/MensajeFacebook.h"
#include "../include/MensajeWsp.h"

using namespace std;

int main() {
    cout << "=== SISTEMA QBIGOTec ===" << endl;

    // 1. Crear Entidades
    Cliente cli1("Sergio Puchatt", "11-2233-4455");
    Cubiculo cub1(101, "Quimico Standard", 5000);
    Cubiculo cub2(102, "Quimico VIP", 8500);

    // 2. Crear y Configurar Alquiler
    Alquiler alquilerActual(cli1, 15);
    alquilerActual.agregarCubiculo(cub1);
    alquilerActual.agregarCubiculo(cub2);

    // 3. Mostrar estado
    alquilerActual.mostrarDetalle();

    cout << "\n--- Simulando Vencimiento ---" << endl;

    // 4. Polimorfismo (Elegimos WhatsApp)
    // IMensaje es la interfaz, new MsgWhatsApp crea el objeto concreto
    IMensaje* notificador = new MsgWhatsApp();
    
    // Inyeccion de dependencia: le pasamos la "herramienta" al alquiler
    alquilerActual.avisarVencimiento(notificador);

    // Liberar memoria del puntero creado con new
    delete notificador;

    // Prueba con otra estrategia (Facebook)
    cout << "\n--- Cambiando estrategia a Facebook ---" << endl;
    notificador = new MsgFacebook();
    alquilerActual.avisarVencimiento(notificador);
    delete notificador;

    return 0;
}