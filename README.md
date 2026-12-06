# Empresa y Sucursal (C++ / POO)

Gestiona una sucursal y su plantel por rol desde consola.

## Diagrama UML

![Diagrama UML](docs/diagrama.png)

## Menu
1. Mostrar Empleados
2. Agregar Empleado (new Gerente, Encargado, Vendedor)
3. Actualizar Empleado
4. Eliminar Empleado

## Clases y memoria

| Clase / Parte | Rol | Clave |
| :--- | :--- | :--- |
| Empleado | Abstracta | = 0 y virtual ~Empleado() |
| Gerente, Encargado, Vendedor | Subclases | override y new |
| Sucursal | Agregacion | Empleado** y delete[] |
| Main.cpp | Entrada | Menu y delete |

## Compilar
./compilar_y_correr.bat o g++ -std=c++17 -Iinclude src/*.cpp -o bin/EmpresaApp.exe
