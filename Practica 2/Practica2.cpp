#include <iostream>
#include <vector>

using namespace std;

int main() {
    int notas[5] = {8, 7, 9, 6, 10};
    int suma = 0;

    for (int i = 0; i < 5; i++) {
        suma += notas[i];
    }

    cout << "La suma de las notas es: " << suma << endl;
    cout << "El promedio de las notas es: " << (suma) / 5 << endl;
    return 0;
}