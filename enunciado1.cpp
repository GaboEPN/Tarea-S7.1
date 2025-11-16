// Esteban Gabriel Luna Cadena

//Enunciado 1: Diseñe un programa en C++ que permita ingresar cinco números enteros en un arreglo 
//unidimensional y luego, mediante una función void, muestre los valores almacenados en pantalla.

#include <iostream>
using namespace std;

// Función para mostrar los elementos del arreglo
void mostrarArreglo(int numeros[], int tam) {
    cout << "Los numeros ingresados son:" << endl;
    for (int i = 0; i < tam; i++) {
        cout << numeros[i] << " ";
    }
    cout << endl;
}

int main() {

    const int TAM = 5;
    int arreglo[TAM];

    // Ingreso de datos
    cout << "Ingrese 5 números enteros:" << endl;
    for (int i = 0; i < TAM; i++) {
        cin >> arreglo[i];
    }

    // Llamada a la funcion para mostrar
    mostrarArreglo(arreglo, TAM);

    return 0;
}
