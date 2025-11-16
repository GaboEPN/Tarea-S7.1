//Esteban Gabriel Luna Cadena

//Enunciado 2: Cree un programa que solicite al usuario ingresar las calificaciones de 4 estudiantes, 
//las almacene en un arreglo y utilice una función void para mostrar todas las notas registradas.

#include <iostream>
using namespace std;

// Función void para mostrar las notas
void mostrarNotas(float notas[], int tamanio) {
    cout << "Las calificaciones registradas son:" << endl;
    for (int i = 0; i < tamanio; i++) {
        cout << notas[i] << " ";
    }
    cout << endl;
}

int main() {

    const int TAM = 4;
    float notas[TAM];

    cout << "Ingrese las calificaciones de 4 estudiantes:" << endl;

    for (int i = 0; i < TAM; i++) {
        cout << "Nota " << i + 1 << ": ";
        cin >> notas[i];
    }

    mostrarNotas(notas, TAM);

    return 0;
}
