#ifndef PROVEEDOR_HPP
#define PROVEEDOR_HPP

#include <string>
#include <iostream>
using namespace std;

class Proveedor {
private:
    string codigo;
    string nombre;
    string direccion;

public:
    Proveedor(string codigo, string nombre, string direccion);
    // Metodos CRUD: Read
    string getCodigo() const;
    string getNombre() const;
    string getDireccion() const;
    void mostrar() const;
    
    // Metodo CRUD: Update
    void setDireccion(const string& nuevaDireccion);
};

#endif