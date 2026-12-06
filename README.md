# Sistema de Gestion de Personal - Empresa y Sucursal (C++ / POO)

Proyecto en C++ aplicando Programacion Orientada a Objetos (POO) y gestion de memoria para administrar una sucursal y su plantel de empleados.

## Funcionalidades del menu
- 1. Mostrar Empleados
- 2. Agregar Empleado (instanciando Gerente, Encargado o Vendedor con new)
- 3. Actualizar Empleado
- 4. Eliminar Empleado

## POO, agregacion y memoria
- Clase abstracta Empleado con metodos virtuales puros (= 0) y destructor virtual; no se instancia directamente.
- Herencia y polimorfismo en Gerente, Encargado y Vendedor.
- Agregacion: los empleados se crean fuera de Sucursal y se pasan por parametro; Sucursal libera su arreglo con delete[] y los objetos se liberan con delete.
- Memoria automatica (stack) para variables/objetos locales y memoria dinamica (heap) para objetos y arreglos creados con new.

## Diagramas y compilacion
- Diagramas UML: Empresa_Sucursal.drawio y Empresa_Sucursal2.drawio.
- Compilar y ejecutar con compilar_y_correr.bat o g++.
