#pragma once
#include "Empleado.h"

namespace EmpresaApp {
    class Encargado : public Empleado {
    public:
        Encargado(std::string nombre, std::string dni, std::string area, double salario);
        ~Encargado() override = default;

        std::string getCategoria() override;
        void trabajar() override;
        void recibirNotificacion(std::string mensaje) override;
    };
}
