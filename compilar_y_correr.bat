@echo off
chcp 65001 >nul
cd /d "%~dp0"

if not exist "bin" mkdir "bin"

echo Compilando Sistema de Personal (Final AyEDI)...
g++ -std=c++17 -Wall -Wextra -Iinclude src\Empleado.cpp src\Gerente.cpp src\Encargado.cpp src\Vendedor.cpp src\Sucursal.cpp src\Main.cpp -o bin\EmpresaApp.exe

if errorlevel 1 (
    echo.
    echo [ERROR] Fallo la compilacion.
    pause
    exit /b 1
)

echo [OK] Compilacion exitosa. Ejecutando...
echo.
bin\EmpresaApp.exe
echo.
pause
