//Esteban Gabriel Luna Cadena

//Funciones con parámetros por valor
//Enunciado 5: Escriba un programa que almacene varios números en un arreglo y, mediante una función 
//con parámetros por valor, multiplique cada elemento por un número ingresado por el usuario, 
//mostrando el resultado en pantalla sin alterar el arreglo original.

#include <iostream>
using namespace std;

// Función con parámetros por valor.
// Recibe cada número del arreglo como COPIA, lo multiplica y lo muestra.

void multiplicarValor(int numero, int multiplicador) {
    int resultado = numero * multiplicador;
    cout << resultado << " ";
}

int main() {

    int tam;
    cout << "Cuantos numeros desea ingresar? ";
    cin >> tam;

    int arreglo[tam];

    // Leer los números
    cout << "Ingrese los " << tam << " numeros:" << endl;
    for (int i = 0; i < tam; i++) {
        cin >> arreglo[i];
    }

    int multiplicador;
    cout << "Ingrese el numero por el cual desea multiplicar cada elemento: ";
    cin >> multiplicador;

    cout << "Resultados de la multiplicacion (sin alterar el arreglo): ";
    for (int i = 0; i < tam; i++) {
        multiplicarValor(arreglo[i], multiplicador); 
    }

    cout << endl;

    cout << "Arreglo original: ";
    for (int i = 0; i < tam; i++) {
        cout << arreglo[i] << " ";
    }

    cout << endl;

    return 0;
}

