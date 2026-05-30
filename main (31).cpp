#include <iostream>
#include <vector>

using namespace std;

// Estructura para almacenar la información de cada producto
struct Producto {
    int codigo;
    string nombre;
    int cantidadDisponible;
};

// Función para buscar un producto por código
// Retorna la posición del producto si existe
// Retorna -1 si no se encuentra
int buscarProducto(const vector<Producto>& inventario, int codigoProducto) {

    for (int indice = 0; indice < inventario.size(); indice++) {

        if (inventario[indice].codigo == codigoProducto) {
            return indice;
        }
    }

    return -1;
}

// Función para simular una venta
void simularVenta(vector<Producto>& inventario) {

    int codigoProducto;
    int cantidadSolicitada;

    cout << "Ingrese el codigo del producto: ";
    cin >> codigoProducto;

    // Verificar si el producto existe
    int posicionProducto = buscarProducto(inventario, codigoProducto);

    if (posicionProducto == -1) {

        cout << "Error: el producto no existe en el inventario." << endl;
        return;
    }

    cout << "Ingrese la cantidad a vender: ";
    cin >> cantidadSolicitada;

    // Validar si hay suficiente inventario disponible
    if (cantidadSolicitada > inventario[posicionProducto].cantidadDisponible) {

        cout << "Error: no hay suficiente inventario disponible." << endl;
        return;
    }

    // Descontar la cantidad vendida del inventario
    inventario[posicionProducto].cantidadDisponible -= cantidadSolicitada;

    cout << "Venta realizada con exito." << endl;

    cout << "Cantidad restante en inventario: "
         << inventario[posicionProducto].cantidadDisponible
         << endl;
}

int main() {

    vector<Producto> inventario = {

        {101, "Arroz", 50},
        {102, "Azucar", 30},
        {103, "Cafe", 20}
    };

    simularVenta(inventario);

    return 0;
}