#include <iostream>
#include <limits>
#include <string>
#include <windows.h>
#include "../include/Sucursal.h"
#include "../include/Gerente.h"
#include "../include/Encargado.h"
#include "../include/Vendedor.h"

using namespace EmpresaApp;

Empleado* solicitarEmpleado(int numero) {
    int tipo = 0;
    std::string nombre, dni, area;
    double salario = 0.0;

    std::cout << "\n--- Carga del Empleado #" << numero << " ---\n";
    do {
        std::cout << "Seleccione categoria (1 = Gerente, 2 = Encargado, 3 = Vendedor): ";
        std::cin >> tipo;
        if (std::cin.fail() || tipo < 1 || tipo > 3) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Opcion invalida. Intente nuevamente.\n";
            tipo = 0;
        }
    } while (tipo == 0);

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    std::cout << "Nombre completo: ";
    std::getline(std::cin, nombre);

    std::cout << "DNI: ";
    std::getline(std::cin, dni);

    std::cout << "Area de trabajo: ";
    std::getline(std::cin, area);

    do {
        std::cout << "Salario ($): ";
        std::cin >> salario;
        if (std::cin.fail() || salario < 0) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Salario invalido. Ingrese un numero positivo.\n";
            salario = -1;
        }
    } while (salario < 0);

    if (tipo == 1) return new Gerente(nombre, dni, area, salario);
    if (tipo == 2) return new Encargado(nombre, dni, area, salario);
    return new Vendedor(nombre, dni, area, salario);
}

void cargarTresEmpleados(Sucursal& sucursal, Empleado* listaExterna[], int total) {
    for (int i = 0; i < total; ++i) {
        listaExterna[i] = solicitarEmpleado(i + 1);
        sucursal.agregarEmpleado(listaExterna[i]);
    }
}

void liberarEmpleados(Empleado* listaExterna[], int total) {
    for (int i = 0; i < total; ++i) {
        delete listaExterna[i];
        listaExterna[i] = nullptr;
    }
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    const int TOTAL_EMPLEADOS = 3;
    Sucursal sucursalCentral("Sucursal Mar del Plata Centro", "Av. Independencia 2450", 10);
    Empleado* plantelEmpresa[TOTAL_EMPLEADOS] = { nullptr, nullptr, nullptr };

    std::cout << "=== SISTEMA DE GESTION DE PERSONAL ===\n";
    cargarTresEmpleados(sucursalCentral, plantelEmpresa, TOTAL_EMPLEADOS);

    sucursalCentral.listarEmpleados();
    sucursalCentral.ejecutarActividades();
    sucursalCentral.enviarNotificacionGeneral("Reunion general manana a las 09:00 hs en sala principal.");

    liberarEmpleados(plantelEmpresa, TOTAL_EMPLEADOS);
    std::cout << "\nMemoria liberada correctamente. Fin del programa.\n";
    return 0;
}
