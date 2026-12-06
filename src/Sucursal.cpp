#include "../include/Sucursal.h"
#include <iostream>

namespace EmpresaApp {

Sucursal::Sucursal(std::string nombreSucursal, std::string direccion,
                   Empleado** empleadosIniciales, int cantidadInicial, int capacidadExtra)
    : nombreSucursal(nombreSucursal), direccion(direccion), cantidad(0) {
    capacidad = (cantidadInicial > 0 ? cantidadInicial : 0) + (capacidadExtra > 0 ? capacidadExtra : 10);
    empleados = new Empleado*[capacidad];
    for (int i = 0; i < capacidad; ++i) {
        empleados[i] = nullptr;
    }
    if (empleadosIniciales != nullptr && cantidadInicial > 0) {
        for (int i = 0; i < cantidadInicial; ++i) {
            if (empleadosIniciales[i] != nullptr) {
                agregarEmpleado(empleadosIniciales[i]);
            }
        }
    }
}

Sucursal::~Sucursal() {
    delete[] empleados;
    empleados = nullptr;
}

bool Sucursal::agregarEmpleado(Empleado* emp) {
    if (emp == nullptr || cantidad >= capacidad) {
        return false;
    }
    empleados[cantidad++] = emp;
    return true;
}

bool Sucursal::eliminarEmpleadoPorDni(const std::string& dni) {
    for (int i = 0; i < cantidad; ++i) {
        if (empleados[i] != nullptr && empleados[i]->getDni() == dni) {
            for (int j = i; j < cantidad - 1; ++j) {
                empleados[j] = empleados[j + 1];
            }
            empleados[cantidad - 1] = nullptr;
            --cantidad;
            return true;
        }
    }
    return false;
}

Empleado* Sucursal::buscarEmpleadoPorDni(const std::string& dni) const {
    for (int i = 0; i < cantidad; ++i) {
        if (empleados[i] != nullptr && empleados[i]->getDni() == dni) {
            return empleados[i];
        }
    }
    return nullptr;
}

void Sucursal::listarEmpleados() const {
    std::cout << "\n=== Empleados en " << nombreSucursal << " (" << direccion << ") ===\n";
    if (cantidad == 0) {
        std::cout << "No hay empleados cargados.\n";
        return;
    }
    for (int i = 0; i < cantidad; ++i) {
        std::cout << "[" << (i + 1) << "] ";
        empleados[i]->mostrarDatos();
    }
}

void Sucursal::ejecutarActividades() const {
    for (int i = 0; i < cantidad; ++i) {
        empleados[i]->trabajar();
    }
}

void Sucursal::enviarNotificacionGeneral(const std::string& mensaje) const {
    for (int i = 0; i < cantidad; ++i) {
        empleados[i]->recibirNotificacion(mensaje);
    }
}

} // namespace EmpresaApp
