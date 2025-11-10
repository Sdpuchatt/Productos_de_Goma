#include "../include/GestorDatos.hpp"
#include <iostream>
#include <algorithm> // Para std::remove_if

using namespace std;
//MAKE_UNIQUE crea el objeto usando smart pointer
Articulo* GestorDatos::cargarArticulo(string codigo, string nombre, double precio) {
    auto nuevoArticulo = make_unique<Articulo>(codigo, nombre, precio);
    Articulo* ptr = nuevoArticulo.get(); 
    articulos.push_back(move(nuevoArticulo)); 
    return ptr;
}

Proveedor* GestorDatos::cargarProveedor(string codigo, string nombre, string direccion) {
    auto nuevoProveedor = make_unique<Proveedor>(codigo, nombre, direccion);
    Proveedor* ptr = nuevoProveedor.get();
    proveedores.push_back(move(nuevoProveedor)); 
    return ptr;
}

Empleado* GestorDatos::cargarEmpleado(string codigo, string nombre, string direccion, string puesto) {
    auto nuevoEmpleado = make_unique<Empleado>(codigo, nombre, direccion, puesto);
    Empleado* ptr = nuevoEmpleado.get();
    empleados.push_back(move(nuevoEmpleado)); 
    return ptr;
}

// CRUD: Read
Proveedor* GestorDatos::buscarProveedor(const string& codigo) const {
    for (const auto& prov : proveedores) {
        if (prov->getCodigo() == codigo) {
            return prov.get();
        }
    }
    return nullptr;
}

// CRUD: Delete
bool GestorDatos::eliminarProveedor(const string& codigo) {
    auto it = std::remove_if(proveedores.begin(), proveedores.end(), 
        [&codigo](const unique_ptr<Proveedor>& p) {
            return p->getCodigo() == codigo;
        });

    if (it != proveedores.end()) {
        proveedores.erase(it, proveedores.end());
        cout << "\n[INFO] Proveedor con codigo " << codigo << " eliminado (CRUD: Delete)." << endl;
        return true;
    }
    return false;
}

PedidoProveedor* GestorDatos::cargarPedido(string codigo, Proveedor* proveedor, Empleado* empleado, const list<Articulo*>& listaArticulos) {
    auto nuevoPedido = make_unique<PedidoProveedor>(codigo, proveedor, empleado);
    
    for (Articulo* art : listaArticulos) {
        nuevoPedido->agregarArticulo(art);
    }

    PedidoProveedor* ptr = nuevoPedido.get();
    pedidos.push_back(move(nuevoPedido)); 
    return ptr;
}

void GestorDatos::mostrarPedidos() const {
    if (pedidos.empty()) {
        cout << "No hay pedidos a proveedores para mostrar." << endl;
        return;
    }
    cout << "\n========================================================" << endl;
    cout << "======= REPORTE DE PEDIDOS A PROVEEDORES (" << pedidos.size() << ") =======" << endl;
    cout << "========================================================" << endl;
    for (const auto& pedido : pedidos) {
        pedido->mostrar();
    }

}
    void GestorDatos::mostrarProveedores() const {
    if (proveedores.empty()) {
        cout << "No hay proveedores registrados." << endl;
        return;
    }

    cout << "\n========================================================" << endl;
    cout << "========== LISTADO COMPLETO DE PROVEEDORES (" << proveedores.size() << ") ==========" << endl;
    cout << "========================================================" << endl;
    
    
    for (const auto& prov : proveedores) {
        
        prov->mostrar(); 
    }
    cout << "--------------------------------------------------------" << endl;
    }