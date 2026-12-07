// Submateri: Activity 2 - Right-Triangle Calculator (Luas & Sisi Miring)
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double base, height;
    cout << "Masukkan alas (base): ";
    cin >> base;
    cout << "Masukkan tinggi (height): ";
    cin >> height;

    double hypotenuse = sqrt(pow(base, 2) + pow(height, 2));
    double area = 0.5 * base * height;

    cout << "Sisi miring (hypotenuse) = " << hypotenuse << endl;
    cout << "Luas segitiga siku-siku  = " << area << endl;
    return 0;
}
