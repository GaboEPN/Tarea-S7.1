//Esteban Gabriel Luna Cadena

//Enunciado 3: Desarrolle un programa que lea los elementos de un arreglo de 5 números enteros y, 
//mediante una función que use paso por referencia, calcule la suma total de los elementos. Elegir 
//eliminar un dato según el ingreso por teclado. 

#include <iostream>
using namespace std;

// Función que suma los elementos usando paso por referencia
void sumarElementos(int arreglo[], int tam, int &suma) {
    suma = 0;
    for (int i = 0; i < tam; i++) {
        suma += arreglo[i];
    }
}

// Función para eliminar un dato (cambiarlo a 0)
void eliminarDato(int arreglo[], int tam, int valorEliminar) {
    for (int i = 0; i < tam; i++) {
        if (arreglo[i] == valorEliminar) {
            arreglo[i] = 0; // lo eliminamos poniéndolo en 0
        }
    }
}

int main() {

    const int TAM = 5;
    int numeros[TAM];
    int sumaTotal = 0;
    int valorAEliminar;

    // Leer datos
    cout << "Ingrese 5 numeros enteros:" << endl;
    for (int i = 0; i < TAM; i++) {
        cin >> numeros[i];
    }

    // Eliminar un dato del arreglo
    cout << "Ingrese el valor que desea eliminar: ";
    cin >> valorAEliminar;

    eliminarDato(numeros, TAM, valorAEliminar);

    // Sumar con paso por referencia
    sumarElementos(numeros, TAM, sumaTotal);

    // Mostrar resultados
    cout << "La suma total de los elementos es: " << sumaTotal << endl;

    cout << "Arreglo actualizado (despues de eliminar): ";
    for (int i = 0; i < TAM; i++) {
        cout << numeros[i] << " ";
    }
    cout << endl;

    return 0;
}

