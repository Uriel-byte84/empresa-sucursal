#include <iostream>
#include <limits>
#include <string>
#include <windows.h>
#include "../include/Sucursal.h"
#include "../include/Gerente.h"
#include "../include/Encargado.h"
#include "../include/Vendedor.h"

using namespace EmpresaApp;

void limpiarBuffer()
{
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

Empleado *crearEmpleadoDinamico()
{
    int tipo = 0;
    std::string nombre, dni, area;
    double salario = 0.0;

    do
    {
        std::cout << "Categoria (1 = Gerente, 2 = Encargado, 3 = Vendedor): ";
        std::cin >> tipo;
        if (std::cin.fail() || tipo < 1 || tipo > 3)
        {
            limpiarBuffer();
            std::cout << "Opcion invalida.\n";
            tipo = 0;
        }
    } while (tipo == 0);

    limpiarBuffer();

    std::cout << "Nombre completo: ";
    std::getline(std::cin, nombre);

    std::cout << "DNI: ";
    std::getline(std::cin, dni);

    std::cout << "Area: ";
    std::getline(std::cin, area);

    do
    {
        std::cout << "Salario ($): ";
        std::cin >> salario;
        if (std::cin.fail() || salario < 0)
        {
            limpiarBuffer();
            std::cout << "Salario invalido.\n";
            salario = -1.0;
        }
    } while (salario < 0);

    limpiarBuffer();

    if (tipo == 1)
        return new Gerente(nombre, dni, area, salario);
    if (tipo == 2)
        return new Encargado(nombre, dni, area, salario);
    return new Vendedor(nombre, dni, area, salario);
}

void actualizarEmpleado(Sucursal &sucursal)
{
    std::string dni;
    std::cout << "Ingrese el DNI del empleado a actualizar: ";
    std::getline(std::cin, dni);

    Empleado *emp = sucursal.buscarEmpleadoPorDni(dni);
    if (emp == nullptr)
    {
        std::cout << "No se encontro un empleado con DNI " << dni << ".\n";
        return;
    }

    std::string nuevoNombre, nuevaArea;
    double nuevoSalario = -1.0;

    std::cout << "Nuevo nombre (" << emp->getNombre() << "): ";
    std::getline(std::cin, nuevoNombre);
    if (!nuevoNombre.empty())
        emp->setNombre(nuevoNombre);

    std::cout << "Nueva area (" << emp->getArea() << "): ";
    std::getline(std::cin, nuevaArea);
    if (!nuevaArea.empty())
        emp->setArea(nuevaArea);

    do
    {
        std::cout << "Nuevo salario ($): ";
        std::cin >> nuevoSalario;
        if (std::cin.fail() || nuevoSalario < 0)
        {
            limpiarBuffer();
            std::cout << "Salario invalido.\n";
            nuevoSalario = -1.0;
        }
    } while (nuevoSalario < 0);

    limpiarBuffer();
    emp->setSalario(nuevoSalario);
    std::cout << "Empleado actualizado correctamente.\n";
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    const int MAX_EMPLEADOS = 50;
    Empleado **listaExterna = new Empleado *[MAX_EMPLEADOS];
    int totalExternos = 0;
    for (int i = 0; i < MAX_EMPLEADOS; ++i)
    {
        listaExterna[i] = nullptr;
    }

    std::string nombreSucursal = "Sucursal Mar del Plata Centro";
    std::string direccionSucursal = "Av. Independencia 2450";
    
    Sucursal sucursal(nombreSucursal, direccionSucursal, listaExterna, totalExternos, MAX_EMPLEADOS);

    int opcion = -1;
    do
    {
        std::cout << "\n=== MENU PRINCIPAL ===\n";
        std::cout << "1. Mostrar Empleados\n";
        std::cout << "2. Agregar Empleado\n";
        std::cout << "3. Actualizar Empleado\n";
        std::cout << "4. Eliminar Empleado\n";
        std::cout << "5. Enviar Notificacion General\n";
        std::cout << "0. Salir\n";
        std::cout << "Seleccione una opcion: ";
        std::cin >> opcion;

        if (std::cin.fail())
        {
            limpiarBuffer();
            opcion = -1;
            std::cout << "Entrada invalida.\n";
            continue;
        }
        limpiarBuffer();

        switch (opcion)
        {
        case 1:
            sucursal.listarEmpleados();
            break;

        case 2:
        {
            if (totalExternos >= MAX_EMPLEADOS)
            {
                std::cout << "Limite alcanzado.\n";
                break;
            }
            Empleado *nuevo = crearEmpleadoDinamico();
            if (sucursal.agregarEmpleado(nuevo))
            {
                listaExterna[totalExternos++] = nuevo;
                std::cout << "Empleado agregado.\n";
            }
            else
            {
                delete nuevo;
                std::cout << "No se pudo agregar a la sucursal.\n";
            }
            break;
        }

        case 3:
            actualizarEmpleado(sucursal);
            break;

        case 4:
        {
            std::string dni;
            std::cout << "Ingrese el DNI del empleado a eliminar: ";
            std::getline(std::cin, dni);

            Empleado *objetivo = sucursal.buscarEmpleadoPorDni(dni);
            if (objetivo != nullptr && sucursal.eliminarEmpleadoPorDni(dni))
            {
                for (int i = 0; i < totalExternos; ++i)
                {
                    if (listaExterna[i] == objetivo)
                    {
                        delete listaExterna[i];
                        listaExterna[i] = nullptr;
                        for (int j = i; j < totalExternos - 1; ++j)
                        {
                            listaExterna[j] = listaExterna[j + 1];
                        }
                        listaExterna[totalExternos - 1] = nullptr;
                        --totalExternos;
                        break;
                    }
                }
                std::cout << "Empleado eliminado y memoria liberada.\n";
            }
            else
            {
                std::cout << "No se encontro un empleado con ese DNI.\n";
            }
            break;
        }
        case 5:
        {
            sucursal.enviarNotificacionGeneral(std::string("Recordatorio: Reunión de equipo a las 15:00 horas."));
            break;
        }

        case 0:
            std::cout << "Saliendo...\n";
            break;

        default:
            std::cout << "Opcion invalida.\n";
            break;
        }
    } while (opcion != 0);

    for (int i = 0; i < totalExternos; ++i)
    {
        delete listaExterna[i];
        listaExterna[i] = nullptr;
    }
    delete[] listaExterna;
    listaExterna = nullptr;

    return 0;
}
