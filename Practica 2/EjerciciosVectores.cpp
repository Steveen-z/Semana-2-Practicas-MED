#include <iostream>
using namespace std;

int main() {
    //Ejercicio 1
    int numeros[6] = {1, 2, 3, 4, 5, 6};
    for (int i = 0; i < 6; i++) {
        cout << numeros[i] << " ";
    }
    cout << endl;

    //Ejercicio 2
    float valores[4] = {5.5, 3.2, 7.8, 2.5};
    float suma = 0;
    for (int i = 0; i < 4; i++) {
        suma += valores[i];
    }
    float promedio = suma / 4;
    cout << suma << " " << promedio << endl;

    //Ejercicio 3
    int arr[7] = {12, 45, 7, 89, 23, 56, 10};
    int maximo = arr[0];
    for (int i = 1; i < 7; i++) {
        if (arr[i] > maximo) {
            maximo = arr[i];
        }
    }
    cout << maximo << endl;

    //Ejercicio 4
    int pares = 0;
    for (int i = 0; i < 7; i++) {
        if (arr[i] % 2 == 0) {
            pares++;
        }
    }
    cout << pares << endl;

    //Ejercicio 5
    int a[10] = {10, 20, 30, 40, 50};
    int n = 5;
    int x = 99;
    int pos = 2;
    if (pos >= 0 && pos <= n && n < 10) {
        for (int i = n; i > pos; i--) {
            a[i] = a[i - 1];
        }
        a[pos] = x;
        n++;
    }
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    return 0;
}
