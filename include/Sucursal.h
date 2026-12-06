#pragma once
#include <string>
#include "Empleado.h"

namespace EmpresaApp {
    class Sucursal {
    private:
        std::string nombreSucursal;
        std::string direccion;
        int capacidad;
        int cantidad;
        Empleado** empleados;

    public:
        Sucursal(std::string nombreSucursal, std::string direccion,
                 Empleado** empleadosIniciales = nullptr, int cantidadInicial = 0, int capacidadExtra = 20);
        ~Sucursal();

        bool agregarEmpleado(Empleado* emp);
        bool eliminarEmpleadoPorDni(const std::string& dni);
        Empleado* buscarEmpleadoPorDni(const std::string& dni) const;
        void listarEmpleados() const;
        void ejecutarActividades() const;
        void enviarNotificacionGeneral(const std::string& mensaje) const;
    };
}
