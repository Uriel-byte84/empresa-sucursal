#pragma once
#include "Empleado.h"

namespace EmpresaApp {
    class Vendedor : public Empleado {
    public:
        Vendedor(std::string nombre, std::string dni, std::string area, double salario);
        ~Vendedor() override = default;

        std::string getCategoria() override;
        void trabajar() override;
        void recibirNotificacion(std::string mensaje) override;
    };
}
