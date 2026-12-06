#include "../include/Vendedor.h"
#include <iostream>

namespace EmpresaApp {

Vendedor::Vendedor(std::string nombre, std::string dni, std::string area, double salario)
    : Empleado(nombre, dni, area, salario) {}

std::string Vendedor::getCategoria() const { return "Vendedor"; }

void Vendedor::trabajar() const {
    std::cout << "Vendedor " << nombre << " atiende clientes y gestiona ventas en " << area << ".\n";
}

void Vendedor::recibirNotificacion(const std::string& mensaje) const {
    std::cout << "[Notificacion a Vendedor " << nombre << "]: " << mensaje << "\n";
}

} // namespace EmpresaApp
