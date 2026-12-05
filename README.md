# Sistema de Gestión de Personal — Empresa y Sucursal (C++ / POO)

Proyecto desarrollado en **C++** aplicando Programación Orientada a Objetos (POO) y gestión explícita de memoria para modelar una sucursal y su plantel de empleados por rol.

## Arquitectura y Diagramas UML

- **Empresa_Sucursal.drawio**: Diagrama UML principal con la relación de agregación entre Sucursal y Empleado, y la jerarquía de herencia.
- **Empresa_Sucursal2.drawio**: Diagrama UML complementario del diseño.

## Estructura del Proyecto

- **include/**: Declaraciones de clases (.h) en el espacio de nombres EmpresaApp (Empleado.h, Gerente.h, Encargado.h, Vendedor.h, Sucursal.h).
- **src/**: Implementaciones (.cpp) y punto de entrada (Empleado.cpp, Gerente.cpp, Encargado.cpp, Vendedor.cpp, Sucursal.cpp, Main.cpp).
- **compilar_y_correr.bat**: Script de compilación y ejecución en Windows.

## Conceptos de POO Aplicados

- **Abstracción y Clase Abstracta (Empleado)**: Define atributos protegidos (nombre, dni, area, salario), destructor virtual (virtual ~Empleado()) y métodos virtuales puros (= 0: getCategoria(), trabajar(), recibirNotificacion()).
- **Herencia**: Gerente, Encargado y Vendedor heredan de Empleado, reutilizando su constructor e implementando su comportamiento específico.
- **Polimorfismo en tiempo de ejecución**: Sucursal recorre punteros Empleado* e invoca mostrarDatos(), trabajar() y recibirNotificacion() sin acoplarse a cada subclase.
- **Agregación (1 a 0..*)**: Una Sucursal contiene múltiples Empleado de forma independiente a su ciclo de vida.

## Gestión de Memoria (Stack y Heap)

- **Memoria automática (Stack)**: Variables locales de carga, parámetros, el objeto sucursalCentral y el arreglo de punteros plantelEmpresa en Main.cpp.
- **Memoria dinámica (Heap)**:
  - Sucursal reserva su arreglo de punteros con new Empleado*[capacidad] en el constructor y lo libera con delete[] empleados en ~Sucursal().
  - Cada instancia concreta (Gerente, Encargado o Vendedor) se crea con new en solicitarEmpleado() y se libera con delete en liberarEmpleados(), asignando nullptr para evitar punteros colgantes.

## Compilación y Ejecución

Desde la carpeta raíz del proyecto en Windows:

    .\compilar_y_correr.bat

O compilando manualmente con g++:

    g++ -std=c++17 -Iinclude src/*.cpp -o bin/EmpresaApp.exe
    .\bin\EmpresaApp.exe
