#include "../include/Gerente.h"
#include <iostream>

namespace EmpresaApp {

Gerente::Gerente(std::string nombre, std::string dni, std::string area, double salario)
    : Empleado(nombre, dni, area, salario) {}

std::string Gerente::getCategoria() const { return "Gerente"; }

void Gerente::trabajar() const {
    std::cout << "Gerente " << nombre << " supervisa el area de " << area << ".\n";
}

void Gerente::recibirNotificacion(const std::string& mensaje) const {
    std::cout << "[Notificacion a Gerente " << nombre << "]: " << mensaje << "\n";
}

} // namespace EmpresaApp
