// Impuesto sobre la renta.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
using namespace std;
int main()

{
    double sueldo, descuentoAFP, descuentoSFS;
    double ingresonetosinISR, impuestoISR, sueldonetofinal;

    cout << "Ingresar sueldo: ";
    cin >> sueldo;

    // Descuentos
    descuentoAFP = sueldo * 0.0287;
    descuentoSFS = sueldo * 0.0304;

    // Sueldo neto sin ISR
    ingresonetosinISR = sueldo - descuentoAFP - descuentoSFS;

    impuestoISR = 0;

    if (ingresonetosinISR <= 34685) {
        impuestoISR = 0;
    }
    else if (ingresonetosinISR <= 52027.42) {
        impuestoISR = (ingresonetosinISR - 34685) * 0.15;
    }
    else if (ingresonetosinISR <= 72260.25) {
        impuestoISR = 2601.33 + (ingresonetosinISR - 52027.42) * 0.20;
    }
    else {
        impuestoISR = 6648.00 + (ingresonetosinISR - 72260.25) * 0.25;
    }

    // Calcular sueldo neto final
    sueldonetofinal = ingresonetosinISR - impuestoISR;

    // Mostrar ISR
    if (impuestoISR <= 0) {
        cout << "Impuesto sobre la renta: N/A" << endl;
    }
    else {
        cout << "ISR: " << impuestoISR << endl;
    }

    cout << "Sueldo: " << sueldo << endl;
    cout << "Descuento AFP: " << descuentoAFP << endl;
    cout << "Descuento SFS: " << descuentoSFS << endl;
    cout << "Sueldo neto final: " << sueldonetofinal << endl;

    return 0;

}


