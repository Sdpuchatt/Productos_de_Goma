@echo off
set PROJECT_NAME=mi_ejecutable
set INCLUDE_PATH=-Iinclude

echo.
echo --- Compilando el Proyecto C++ ---
echo.

:: Comando de compilación: g++ [ruta_de_cabeceras] [archivos_cpp] -o [nombre_del_ejecutable]
g++ %INCLUDE_PATH% src/main.cpp src/Articulo.cpp src/Proveedor.cpp src/GestorDatos.cpp src/Empleado.cpp src/PedidoProveedor.cpp -o %PROJECT_NAME%

:: Verificar si la compilación fue exitosa (código de error 0)
if %errorlevel% equ 0 (
    echo.
    echo  Compilacion exitosa.
    echo.
    echo --- Ejecutando el programa ---
    echo.
    
    :: Ejecutar el programa
    %PROJECT_NAME%.exe
    
) else (
    echo.
    echo ERROR: La compilación ha fallado. Revisa los errores.
)

echo.
echo --- Fin del script ---
pause