#pragma once
#include "Empleado.h"

namespace EmpresaApp {
    class Encargado : public Empleado {
    public:
        Encargado(std::string nombre, std::string dni, std::string area, double salario);
        std::string getCategoria() const override;
        void trabajar() const override;
        void recibirNotificacion(const std::string& mensaje) const override;
    };
}
