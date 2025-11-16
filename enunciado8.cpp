//Esteban Gabriel Luna Cadena

//Enunciado 8: Realice un programa que calcule y retorne el promedio de los elementos de un 
//arreglo (función con return). La función deberá recibir el arreglo y su tamaño, calcular el 
//promedio y devolverlo como double. En el programa principal se mostrará el promedio con dos 
//decimales.

#include <iostream>
using namespace std;

double calcularPromedio(int arreglo[], int tam) {
    double suma = 0;

    for (int i = 0; i < tam; i++) {
        suma += arreglo[i];
    }

    double promedio = suma / tam;
    return promedio;
}

int main() {

    int tam;
    cout << "Cuantos numeros desea ingresar? ";
    cin >> tam;

    int numeros[tam];

    cout << "Ingrese los " << tam << " numeros:" << endl;
    for (int i = 0; i < tam; i++) {
        cin >> numeros[i];
    }

    double promedio = calcularPromedio(numeros, tam);

    cout << "El promedio es: " << promedio << endl;

    return 0;
}
