#include <iostream>
#include <vector>
using namespace std;

struct Producto {
    int codigo;
    string nombre;
    int cantidad;
};

// Función para buscar producto
int buscarProducto(vector<Producto> inventario, int codigo) {
    for (int i = 0; i < inventario.size(); i++) {
        if (inventario[i].codigo == codigo) {
            return i;
        }
    }
    return -1;
}

// Función para simular venta
void simularVenta(vector<Producto> &inventario) {
    int codigo, cantidadVender;

    cout << "Ingrese el codigo del producto: ";
    cin >> codigo;

    // Buscar producto
    int posicion = buscarProducto(inventario, codigo);

    // Validar si existe
    if (posicion == -1) {
        cout << "Error: el producto no existe en el inventario." << endl;
        return;
    }

    cout << "Ingrese la cantidad a vender: ";
    cin >> cantidadVender;

    // Validar cantidad disponible
    if (cantidadVender <= inventario[posicion].cantidad) {
        inventario[posicion].cantidad -= cantidadVender;

        cout << "Venta realizada con exito." << endl;
        cout << "Cantidad restante: "
             << inventario[posicion].cantidad << endl;
    } else {
        cout << "Error: no hay suficiente inventario." << endl;
    }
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