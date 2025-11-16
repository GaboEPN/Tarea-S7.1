//Esteban Gabriel Luna Cadena

//Tarjeta Metro/Bus Quito (recarga y pagos)
//Enunciado 10: Crea un programa en C++ que simule una tarjeta de transporte del Metro/Bus de Quito.
//El programa debe permitir recargar saldo, pagar pasajes y mostrar el saldo disponible después de 
//cada pasada.

#include <iostream>
using namespace std;

// Función para recargar saldo
void recargar(double &saldo, double monto) {
    if (monto > 0) {
        saldo += monto;
        cout << "Recarga exitosa. Saldo actual: $" << saldo << endl;
    } else {
        cout << "Monto invalido." << endl;
    }
}

// Función para pagar el pasaje
bool pagar(double &saldo, double tarifa) {
    if (saldo >= tarifa) {
        cout << "\nPagando pasaje de $" << tarifa << " ..." << endl;
        saldo -= tarifa;
        cout << "Pago exitoso. Saldo actual: $" << saldo << endl;
        return true;
    } else {
        cout << "Saldo insuficiente para pagar el pasaje." << endl;
        return false;
    }
}

// Mostrar estado final
void mostrarEstado(double saldo, int pasadas) {
    cout << "\nPasadas realizadas: " << pasadas << endl;
    cout << "Saldo final: $" << saldo << endl;
    cout << "======================================" << endl;
}

int main() {

    double saldo = 0.0;
    double montoRecarga;
    int pasadas = 0;
    const double tarifa = 0.45;

    cout << "===== TARJETA METRO/BUS QUITO =====" << endl;
    cout << "Saldo actual: $" << saldo << endl;

    cout << "Ingrese monto a recargar: ";
    cin >> montoRecarga;

    recargar(saldo, montoRecarga);

    if (pagar(saldo, tarifa)) {
        pasadas++;
    }

    if (pagar(saldo, tarifa)) {
        pasadas++;
    }

    mostrarEstado(saldo, pasadas);

    return 0;
}

