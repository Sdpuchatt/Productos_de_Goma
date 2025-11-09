#ifndef PEDIDO_PROVEEDOR_HPP
#define PEDIDO_PROVEEDOR_HPP

#include <string>
#include <list>
#include "Proveedor.hpp" 
#include "Empleado.hpp"
#include "Articulo.hpp"
using namespace std;

class PedidoProveedor {
private:
    string codigo;
    Proveedor* proveedor; // 
    Empleado* empleado;
    list<Articulo*> articulos; 
    // Los Articulo* son punteros a objetos gestionados por GestorDatos.

public:
    PedidoProveedor(string codigo, Proveedor* proveedor, Empleado* empleado);
    string getCodigo() const;
    Proveedor* getProveedor() const;
    Empleado* getEmpleado() const;
    void mostrar() const;
    void agregarArticulo(Articulo* articulo);
    void mostrarArticulos() const;
    double calcularTotal() const; // GRASP: Experto en Información
};

#endif