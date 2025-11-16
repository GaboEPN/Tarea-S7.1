//Esteban Gabriel Luna Cadena

//Enunciado 4: Implemente un programa que permita almacenar varios números en un arreglo e 
//identifique, mediante una función que use parámetros por referencia, cuál es el valor mayor 
//del arreglo.

#include <iostream>
using namespace std;

// Función que encuentra el valor mayor del arreglo usando paso por referencia

void encontrarMayor(int arreglo[], int tam, int &mayor) {
    mayor = arreglo[0]; 

    for (int i = 1; i < tam; i++) {
        if (arreglo[i] > mayor) {
            mayor = arreglo[i];
        }
    }
}

int main() {

    int tam;
    cout << "Cuantos numeros desea ingresar? ";
    cin >> tam;

    int numeros[tam];

    // Llenar el arreglo
    cout << "Ingrese los " << tam << " numeros:" << endl;
    for (int i = 0; i < tam; i++) {
        cin >> numeros[i];
    }

    int mayorValor = 0;

    // Llamar la función para encontrar el mayor
    encontrarMayor(numeros, tam, mayorValor);

    cout << "El valor mayor del arreglo es: " << mayorValor << endl;

    return 0;
}
