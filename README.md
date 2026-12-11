# Empresa_Sucursal

Sistema de consola en C++ que modela una sucursal y la gestión de su personal aplicando Programación Orientada a Objetos (POO) y memoria dinámica.

## Estructura del proyecto
- `incluir/` (`include`): archivos de cabecera de las clases (`Empleado`, `Gerente`, `Encargado`, `Vendedor`, `Sucursal`).
- `src/`: implementación de las clases y `main.cpp`.
- `bin/`: carpeta para archivos compilados / ejecutable.
- `Empresa_Sucursal.drawio` y `Empresa_Sucursal2.drawio`: diagramas UML del diseño.
- `compilar_y_correr.bat`: script para compilar y ejecutar el programa.

## Conceptos aplicados
- **Herencia:** `Gerente`, `Encargado` y `Vendedor` heredan de la clase base `Empleado`.
- **Abstracción:** `Empleado` actúa como clase abstracta con métodos virtuales puros (`= 0`).
- **Polimorfismo:** uso de punteros `Empleado*` y enlace dinámico para que cada rol ejecute su propia versión de los métodos (incluyendo notificaciones desde la sucursal).
- **Encapsulamiento:** atributos protegidos/privados y acceso controlado mediante métodos públicos.
- **Memoria dinámica y destructor virtual:** gestión con `new`, `delete` y `delete[]`, junto con `virtual ~Empleado()` para evitar fugas de memoria y liberar correctamente objetos derivados.

## Menú principal
1. Mostrar Empleados
2. Agregar Empleado
3. Actualizar Empleado
4. Eliminar Empleado
5. Enviar Notificacion General
0. Salir

## Compilación y ejecución
Ejecutá `compilar_y_correr.bat` desde la carpeta del proyecto para compilar y correr la aplicación.
