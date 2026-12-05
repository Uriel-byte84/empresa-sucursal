#include <iostream>
#include "../include/Sucursal.h"

namespace EmpresaApp {
    Sucursal::Sucursal(std::string nombreSucursal, std::string direccion, int capacidad)
        : nombreSucursal(nombreSucursal),
          direccion(direccion),
          capacidad(capacidad > 0 ? capacidad : 1),
          cantidad(0),
          empleados(new Empleado*[this->capacidad]) {
        for (int i = 0; i < this->capacidad; ++i) {
            empleados[i] = nullptr;
        }
    }

    Sucursal::~Sucursal() {
        // Agregacion: Sucursal libera su arreglo de punteros;
        // los objetos Empleado existen de forma independiente y se liberan en Main.
        delete[] empleados;
    }

    bool Sucursal::agregarEmpleado(Empleado* emp) {
        if (!emp || cantidad >= capacidad) {
            return false;
        }
        empleados[cantidad++] = emp;
        return true;
    }

    void Sucursal::listarEmpleados() {
        std::cout << "\n============================================================\n";
        std::cout << "LISTADO DE EMPLEADOS - SUCURSAL: " << nombreSucursal
                  << " (" << direccion << ")\n";
        std::cout << "============================================================\n";
        for (int i = 0; i < cantidad; ++i) {
            empleados[i]->mostrarDatos();
        }
    }

    void Sucursal::ejecutarActividades() {
        std::cout << "\n--- ACTIVIDADES POLIMORFICAS (Metodo trabajar) ---\n";
        for (int i = 0; i < cantidad; ++i) {
            empleados[i]->trabajar();
        }
    }

    void Sucursal::enviarNotificacionGeneral(std::string mensaje) {
        std::cout << "\n--- NOTIFICACIONES DE LA EMPRESA ---\n";
        for (int i = 0; i < cantidad; ++i) {
            empleados[i]->recibirNotificacion(mensaje);
        }
    }
}
