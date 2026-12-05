#include <iostream>
#include "../include/Encargado.h"

namespace EmpresaApp {
    Encargado::Encargado(std::string nombre, std::string dni, std::string area, double salario)
        : Empleado(nombre, dni, area, salario) {}

    std::string Encargado::getCategoria() {
        return "Encargado";
    }

    void Encargado::trabajar() {
        std::cout << "-> [Encargado " << nombre << " - Area " << area
                  << "] Supervisando turnos del personal, controlando stock y coordinando operaciones diarias.\n";
    }

    void Encargado::recibirNotificacion(std::string mensaje) {
        std::cout << "   [Notificacion para Encargado " << nombre << "]: " << mensaje << "\n";
    }
}
