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
    cout << "Caso de prueba 1" << endl;
    double datos1[] = {10.5, 20.5, 30.5, 40.5, 50.5};
    int n1 = 5;
    double prom1, sum1;
    fun_c(datos1, n1, &prom1, &sum1);

    cout << "Caso de prueba 2" << endl;
    double datos2[] = {99.9};
    int n2 = 1;
    double prom2, sum2;
    fun_c(datos2, n2, &prom2, &sum2);

    cout << "Caso de prueba 3" <<endl;
    double datos3[] = {-10.0, -5.0, 0.0, 5.0, 10.0};
    int n3 = 5;
    double prom3, sum3;
    fun_c(datos3, n3, &prom3, &sum3);

    return 0;
}
