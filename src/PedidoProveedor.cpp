#include "../include/PedidoProveedor.hpp"
#include <iostream>

using namespace std;

PedidoProveedor::PedidoProveedor(string _codigo, Proveedor* _proveedor, Empleado* _empleado){
    codigo = _codigo;
    proveedor = _proveedor; 
    empleado = _empleado;
}
   
string PedidoProveedor::getCodigo() const { return codigo; }
Proveedor* PedidoProveedor::getProveedor() const { return proveedor; }
Empleado* PedidoProveedor::getEmpleado() const { return empleado; }

void PedidoProveedor::agregarArticulo(Articulo* articulo) 
{ 
    articulos.push_back(articulo); 
}

void PedidoProveedor::mostrarArticulos() const {
    for (Articulo* articulo : articulos) {
        articulo->mostrar();
    }
}

// GRASP: Experto en Información
double PedidoProveedor::calcularTotal() const {
    double total = 0.0;
    for (Articulo* articulo : articulos) {
        total += articulo->getPrecio();
    }
    return total;
}

void PedidoProveedor::mostrar() const {
    cout << "\n******* PEDIDO PROV. Codigo: " << codigo << " *******" << endl;
    cout << "PROVEEDOR:" << endl;
    proveedor->mostrar();
    cout << "**************************************" <<endl;
    cout << "EMPLEADO RESPONSABLE:" << endl;
    empleado->mostrar();
    cout << "**************************************" <<endl;
    cout << "ARTICULOS SOLICITADOS:" << endl;
    mostrarArticulos();
    cout << "TOTAL DEL PEDIDO: " << calcularTotal() << endl;
    cout << "**************************************" << endl;
}