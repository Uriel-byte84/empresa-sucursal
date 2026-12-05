#pragma once
#include <string>

namespace EmpresaApp {
    class Empleado {
    protected:
        std::string nombre;
        std::string dni;
        std::string area;
        double salario;

    public:
        Empleado(std::string nombre, std::string dni, std::string area, double salario);
        virtual ~Empleado() = default;

        virtual std::string getCategoria() = 0;
        virtual void trabajar() = 0;
        virtual void recibirNotificacion(std::string mensaje) = 0;
        virtual void mostrarDatos();
    };
}
