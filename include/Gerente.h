#pragma once
#include "Empleado.h"

namespace EmpresaApp {
    class Gerente : public Empleado {
    public:
        Gerente(std::string nombre, std::string dni, std::string area, double salario);
        ~Gerente() override = default;

        std::string getCategoria() override;
        void trabajar() override;
        void recibirNotificacion(std::string mensaje) override;
    };
}
