#include "../include/Empleado.h"
#include <iostream>
#include <iomanip>

namespace EmpresaApp {

Empleado::Empleado(std::string nombre, std::string dni, std::string area, double salario)
    : nombre(nombre), dni(dni), area(area), salario(salario) {}

std::string Empleado::getNombre() const { return nombre; }
std::string Empleado::getDni() const { return dni; }
std::string Empleado::getArea() const { return area; }
double Empleado::getSalario() const { return salario; }

void Empleado::setNombre(const std::string& nuevoNombre) { nombre = nuevoNombre; }
void Empleado::setArea(const std::string& nuevaArea) { area = nuevaArea; }
void Empleado::setSalario(double nuevoSalario) { salario = nuevoSalario; }

void Empleado::mostrarDatos() const {
    std::cout << "Categoria: " << getCategoria()
              << " | Nombre: " << nombre
              << " | DNI: " << dni
              << " | Area: " << area
              << " | Salario: $" << std::fixed << std::setprecision(2) << salario << "\n";
}

} // namespace EmpresaApp
