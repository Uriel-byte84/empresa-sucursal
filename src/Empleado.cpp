#include <iostream>
#include <iomanip>
#include "../include/Empleado.h"

namespace EmpresaApp {
    Empleado::Empleado(std::string nombre, std::string dni, std::string area, double salario)
        : nombre(nombre), dni(dni), area(area), salario(salario) {}

    void Empleado::mostrarDatos() {
        std::cout << "[" << getCategoria() << "] "
                  << "Nombre: " << nombre
                  << " | DNI: " << dni
                  << " | Area: " << area
                  << " | Salario: $" << std::fixed << std::setprecision(2) << salario << "\n";
    }
}
