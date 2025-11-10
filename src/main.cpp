#include <iostream>
#include <list>
#include <memory>
// Asegúrate de incluir todos los .hpp necesarios
#include "Articulo.hpp" 
#include "Empleado.hpp" 
#include "Proveedor.hpp" 
#include "PedidoProveedor.hpp" 
#include "GestorDatos.hpp" 

using namespace std;

int main() {
    // GRASP: Controlador - La clase GestorDatos centraliza la lógica.
    GestorDatos gestor;

    cout << "--- 1. CARGA DE ARTICULOS ---" << endl;
    Articulo* art1 = gestor.cargarArticulo("A001", "Burletes", 1500);
    Articulo* art2 = gestor.cargarArticulo("A002", "Juntas", 900);
    Articulo* art3 = gestor.cargarArticulo("A003", "Pegamento para gomas", 600);
    Articulo* art4 = gestor.cargarArticulo("A004","Guantes", 500);

  
    cout << "\n--- 3. CARGA DE EMPLEADOS ---" << endl;
    Empleado* empComprador = gestor.cargarEmpleado("E001", "Maria Lopez", "Av Siempre Viva 456", "Facturacion Proveedor");
    cout << "Empleado Comprador Cargado:" << endl;
    empComprador->mostrar();
    cout << "-----------------------------" << endl;

  
    cout << "\n--- 2. CARGA DE PROVEEDORES---" << endl;
    
    // CRUD: Create (Carga Inicial)
    Proveedor* provElec = gestor.cargarProveedor("P001", "Componentes S.A.", "Av. Tecnologica 100");
    Proveedor* provPlasticos = gestor.cargarProveedor("P002", "Plasticos R.R.", "Poligono Ind. Oeste");
    Proveedor* provTemporal = gestor.cargarProveedor("P999", "A Borrar", "Temporal");
    
    
    cout << "Proveedor buscado (Read):" << endl;
    Proveedor* pRead = gestor.buscarProveedor("P001");
    if (pRead) pRead->mostrar();
    
    
    cout << "\nCRUD: Update (Actualizando P002):" << endl;
    provPlasticos->setDireccion("Poligono Ind. ESTE, Nave 15"); 
    provPlasticos->mostrar();
    
   
    gestor.eliminarProveedor("P999");
    cout << "--------------------------------------------------------" << endl;
    

    cout << "\n--- 4. CARGA DE PEDIDOS ---" << endl;
    
    // Pedido 1: P001 (Articulos A001, A002)
    list<Articulo*> listaPedido1 = {art1, art2};
    gestor.cargarPedido("PED001", provElec, empComprador, listaPedido1);
    cout << "Pedido PED001 cargado." << endl;

    // Pedido 2: P002 (Articulo A003)
    list<Articulo*> listaPedido2 = {art3};
    gestor.cargarPedido("PED002", provPlasticos, empComprador, listaPedido2);
    cout << "Pedido PED002 cargado." << endl;


    cout << "\n--- 5. MOSTRAR TODOS LOS PEDIDOS ---" << endl;
    gestor.mostrarPedidos(); 

  
    gestor.mostrarProveedores();

    return 0;
}