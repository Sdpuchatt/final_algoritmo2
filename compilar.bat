@echo off
echo Compilando Proyecto QBIGOTec...
echo.

:: Comando de compilacion
:: -I./include  -> Le dice al compilador dónde buscar los .h
:: src/*.cpp    -> Compila todos los archivos .cpp dentro de src
:: -o app.exe   -> El nombre del ejecutable final

g++ -I./include src/*.cpp -o app.exe

if %errorlevel% neq 0 (
    echo.
    echo [ERROR] Hubo fallos en la compilacion.
    pause
    exit /b
)

echo.
echo [EXITO] Compilacion terminada correctamente.
echo Ejecutando programa...
echo ============================================
echo.

app.exe

echo.
echo ============================================
pause