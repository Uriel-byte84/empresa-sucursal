#include <iostream>
#include "../include/Gerente.h"

namespace EmpresaApp {
    Gerente::Gerente(std::string nombre, std::string dni, std::string area, double salario)
        : Empleado(nombre, dni, area, salario) {}

    std::string Gerente::getCategoria() {
        return "Gerente";
    }

    void Gerente::trabajar() {
        std::cout << "-> [Gerente " << nombre << " - Area " << area
                  << "] Planificando objetivos estrategicos, aprobando presupuestos y dirigiendo la sucursal.\n";
    }

    void Gerente::recibirNotificacion(std::string mensaje) {
        std::cout << "   [Notificacion para Gerente " << nombre << "]: " << mensaje << "\n";
    }
}
