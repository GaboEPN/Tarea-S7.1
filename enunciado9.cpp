//Esteban Gabriel Luna Cadena

//Enunciado 9: Desarrolle un programa en C++ que lea: nombre del producto, precio unitario y 
//cantidad. Aplique descuentos según la cantidad.

#include <iostream>
using namespace std;

string nombreProd;
double precioUnit;
int cantidad;

// Función 1: cargar datos (void)
void cargarDatos() {
    cout << "Ingrese el nombre del producto: ";
    cin >> nombreProd;

    cout << "Ingrese el precio unitario: ";
    cin >> precioUnit;

    cout << "Ingrese la cantidad: ";
    cin >> cantidad;
}

// Función 2: calcular subtotal (return)
double calcularSubtotal(double precio, int cant) {
    double subtotal = precio * cant;
    return subtotal;
}

// Función 3: aplicar descuentos (por referencia)
void aplicarDescuentos(double subtotal, double &totalFinal, double &descCantidad, double &descExtra) {

    descCantidad = 0;
    descExtra = 0;

   
    if (cantidad == 2) {
        descCantidad = subtotal * 0.10;   
    } 
    else if (cantidad >= 3) {
        descCantidad = subtotal * 0.15;   
    }

    double subtotalConDescuento = subtotal - descCantidad;

    
    if (subtotal > 200) {
        descExtra = subtotal * 0.05;      // 5%
    }

    totalFinal = subtotal - descCantidad - descExtra;
}

// Función 4: mostrar factura (void)
void mostrarFactura(double subtotal, double descCantidad, double descExtra, double totalFinal) {

    cout << "\n--------- FACTURA ---------" << endl;
    cout << "Producto: " << nombreProd << endl;
    cout << "Precio unitario: $" << precioUnit << endl;
    cout << "Cantidad: " << cantidad << endl;

    cout << "Subtotal: $" << subtotal << endl;
    cout << "Descuento por cantidad: $" << descCantidad << endl;
    cout << "Descuento adicional (si aplica): $" << descExtra << endl;

    cout << "TOTAL A PAGAR: $" << totalFinal << endl;
    cout << "---------------------------" << endl;
}


int main() {

    double subtotal, totalFinal;
    double descCantidad, descExtra;

    cargarDatos();

    subtotal = calcularSubtotal(precioUnit, cantidad);

    aplicarDescuentos(subtotal, totalFinal, descCantidad, descExtra);

    mostrarFactura(subtotal, descCantidad, descExtra, totalFinal);

    return 0;
}
