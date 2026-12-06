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

        std::string getNombre() const;
        std::string getDni() const;
        std::string getArea() const;
        double getSalario() const;

        void setNombre(const std::string& nuevoNombre);
        void setArea(const std::string& nuevaArea);
        void setSalario(double nuevoSalario);

        virtual std::string getCategoria() const = 0;
        virtual void trabajar() const = 0;
        virtual void recibirNotificacion(const std::string& mensaje) const = 0;
        virtual void mostrarDatos() const;
    };
}
