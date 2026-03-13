#include <iostream>

using namespace std;

void fun_c(double *a, int n, double *promedio, double *suma) {
    int i;
    *suma = 0.0;  // ERROR 1: Necesitamos dereferenciar el puntero
    cout << "El puntero suma es " << endl; cout << *suma << endl;

    for (i = 0; i < n; i++) {
        *suma += *(a + i);  // ERROR 2: suma es puntero, a+i es dirección
        // También funciona: *suma += a[i];
        cout << "El puntero suma en el for es " << endl; cout << *suma << endl;
    }

    *promedio = *suma / n;  // ERROR 3: promedio es puntero, necesitamos dereferenciar
    // También necesitamos división, no es promedio = suma/n (eso suma direcciones)
    cout << "El puntero promedio es " << endl; cout << *promedio << endl;
}

int main() {
    cout << "Parece que esto no funciona" << endl;

    double datos1[] = {10.5, 20.5, 30.5, 40.5, 50.5};
    int n1 = 5;
    double prom1, sum1;

    fun_c(datos1, n1, &prom1, &sum1);
    return 0;
}
