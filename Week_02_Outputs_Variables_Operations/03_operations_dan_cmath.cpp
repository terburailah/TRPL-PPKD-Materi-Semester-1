// Submateri: Operations (Aritmatika Dasar & Pustaka <cmath>)
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a = 10, b = 3;
    cout << "a + b = " << (a + b) << endl;
    cout << "a - b = " << (a - b) << endl;
    cout << "a * b = " << (a * b) << endl;
    cout << "a / b = " << (a / b) << endl;
    cout << "a % b = " << (a % b) << endl;

    cout << "pow(a, b)   = " << pow(a, b) << endl;
    cout << "fmax(a, b)  = " << fmax(a, b) << endl;
    cout << "fmin(a, b)  = " << fmin(a, b) << endl;
    cout << "sqrt(9)     = " << sqrt(9) << endl;
    cout << "abs(-7)     = " << abs(-7) << endl;
    cout << "ceil(6.1)   = " << ceil(6.1) << endl;
    cout << "floor(6.8)  = " << floor(6.8) << endl;
    cout << "round(6.4)  = " << round(6.4) << endl;

    // Konversi suhu Fahrenheit ke Celsius
    double temp_f = 100.0;
    double temp_c = (temp_f - 32.0) * 5.0 / 9.0;
    cout << "Suhu 100 F dalam Celsius = " << temp_c << endl;
    return 0;
}
