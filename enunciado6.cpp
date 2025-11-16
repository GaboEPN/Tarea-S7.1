//Esteban Gabriel Luna Cadena

//Enunciado 6: Cree un programa que permita almacenar números enteros en un arreglo e 
//implemente una función con paso por valor que cuente cuántos de esos números son pares. 
//La función debe retornar la cantidad encontrada.

#include <iostream>
using namespace std;


int contarPares(int numero) {
    if (numero % 2 == 0) {
        return 1;   
    } else {
        return 0;   
    }
}

int main() {

    int tam;
    cout << "Cuantos numeros desea ingresar? ";
    cin >> tam;

    int arreglo[tam];


    cout << "Ingrese los " << tam << " numeros:" << endl;
    for (int i = 0; i < tam; i++) {
        cin >> arreglo[i];
    }

    int cantidadPares = 0;

    
    for (int i = 0; i < tam; i++) {
        cantidadPares += contarPares(arreglo[i]);
    }

    cout << "La cantidad de numeros pares es: " << cantidadPares << endl;

    return 0;
}
