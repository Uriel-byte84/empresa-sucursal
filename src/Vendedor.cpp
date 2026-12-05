#include <iostream>
#include "../include/Vendedor.h"

namespace EmpresaApp {
    Vendedor::Vendedor(std::string nombre, std::string dni, std::string area, double salario)
        : Empleado(nombre, dni, area, salario) {}

    std::string Vendedor::getCategoria() {
        return "Vendedor";
    }

    void Vendedor::trabajar() {
        std::cout << "-> [Vendedor " << nombre << " - Area " << area
                  << "] Atendiendo clientes, asesorando productos y cerrando ventas en salon.\n";
    }

    void Vendedor::recibirNotificacion(std::string mensaje) {
        std::cout << "   [Notificacion para Vendedor " << nombre << "]: " << mensaje << "\n";
    }
}
