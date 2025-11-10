#ifndef GESTOR_DATOS_HPP
#define GESTOR_DATOS_HPP

#include <list>
#include <memory> // Para std::unique_ptr (RAII)
#include "Articulo.hpp"
#include "Proveedor.hpp"
#include "Empleado.hpp"
#include "PedidoProveedor.hpp"
using namespace std;

class GestorDatos {
private:
    // RAII: unique_ptr asegura que la memoria se libere cuando GestorDatos se destruya.
    list<unique_ptr<Articulo>> articulos;
    list<unique_ptr<Proveedor>> proveedores;
    list<unique_ptr<Empleado>> empleados;
    list<unique_ptr<PedidoProveedor>> pedidos;

public:
    // 1. Cargar Artículos.
    Articulo* cargarArticulo(string codigo, string nombre, double precio);
    
    // 2. Cargar Proveedores (CRUD: Create)
    Proveedor* cargarProveedor(string codigo, string nombre, string direccion);
    
    // 3. Cargar Empleados.
    Empleado* cargarEmpleado(string codigo, string nombre, string direccion, string puesto);

    // CRUD: Read (Búsqueda)
    Proveedor* buscarProveedor(const string& codigo) const;

    // CRUD: Delete
    bool eliminarProveedor(const string& codigo);
    
    // 4. Cargar Pedidos de Artículos Asignados a los Proveedores.
    PedidoProveedor* cargarPedido(string codigo, Proveedor* proveedor, Empleado* empleado, const list<Articulo*>& listaArticulos);

    // 5. Mostrar los pedidos a los Proveedores.
    void mostrarPedidos() const;
    
    void mostrarProveedores() const;
};

#endif