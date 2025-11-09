#include "../include/Proveedor.hpp"
#include <iostream>
using namespace std;

Proveedor::Proveedor(string _codigo, string _nombre, string _direccion){
    codigo = _codigo;
    nombre = _nombre;
    direccion = _direccion;
}
 
string Proveedor::getCodigo() const { return codigo; }
string Proveedor::getNombre() const { return nombre; }
string Proveedor::getDireccion() const { return direccion; }

// Implementación de la operación CRUD: Update
void Proveedor::setDireccion(const string& nuevaDireccion) {
    direccion = nuevaDireccion; 
}

void Proveedor::mostrar() const {
    cout << "Codigo: " << codigo << "\nNombre: " << nombre << "\nDireccion: " << direccion << endl;
}