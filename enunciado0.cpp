//Esteban Gabriel Luna Cadena

//Enunciado 0:Una tienda aplica descuentos a un producto antes de venderlo al cliente. 

#include <iostream>
using namespace std;

// Función que calcula un descuento según el porcentaje
double calcularDescuento(double precio, double porcentaje) {
    double descuento = precio * (porcentaje / 100);
    return descuento;
}

// Función que calcula el precio final usando los dos descuentos
double calcularPrecioFinal(double precioBase, double porcPromo, double porcCliente) {
    double descPromo = calcularDescuento(precioBase, porcPromo);
    double descCliente = calcularDescuento(precioBase, porcCliente);

    double precioFinal = precioBase - descPromo - descCliente;

    // Mostrar descuentos
    cout << "Descuento por promocion: $" << descPromo << endl;
    cout << "Descuento por ser cliente frecuente: $" << descCliente << endl;

    return precioFinal;
}

int main() {

    double precioBase;
    double porcPromo;
    double porcCliente;

    cout << "Ingrese el precio base del producto: ";
    cin >> precioBase;

    cout << "Ingrese el porcentaje de descuento por promoción: ";
    cin >> porcPromo;

    cout << "Ingrese el porcentaje de descuento por cliente frecuente: ";
    cin >> porcCliente;

    double precioFinal = calcularPrecioFinal(precioBase, porcPromo, porcCliente);

    cout << "------------------------------------------" << endl;
    cout << "El precio final del producto es: $" << precioFinal << endl;

    return 0;
}
