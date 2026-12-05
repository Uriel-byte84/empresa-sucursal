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
        Sucursal(std::string nombreSucursal, std::string direccion, int capacidad);
        ~Sucursal();

        bool agregarEmpleado(Empleado* emp);
        void listarEmpleados();
        void ejecutarActividades();
        void enviarNotificacionGeneral(std::string mensaje);
    };
}
