#include "../include/Encargado.h"
#include <iostream>

namespace EmpresaApp {

Encargado::Encargado(std::string nombre, std::string dni, std::string area, double salario)
    : Empleado(nombre, dni, area, salario) {}

std::string Encargado::getCategoria() const { return "Encargado"; }

void Encargado::trabajar() const {
    std::cout << "Encargado " << nombre << " coordina las tareas operativas en " << area << ".\n";
}

void Encargado::recibirNotificacion(const std::string& mensaje) const {
    std::cout << "[Notificacion a Encargado " << nombre << "]: " << mensaje << "\n";
}

} // namespace EmpresaApp
