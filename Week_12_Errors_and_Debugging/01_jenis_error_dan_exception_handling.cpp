// Submateri: Errors (Syntax, Runtime, Logical) & Exception Handling (try-throw-catch)
#include <iostream>
#include <stdexcept>
using namespace std;

double bagiBilangan(double pembilang, double penyebut) {
    if (penyebut == 0) {
        throw runtime_error("Error: Pembagian dengan nol tidak diperbolehkan!");
    }
    return pembilang / penyebut;
}

int main() {
    double a, b;
    cout << "Masukkan pembilang: ";
    cin >> a;
    cout << "Masukkan penyebut: ";
    cin >> b;

    try {
        double hasil = bagiBilangan(a, b);
        cout << "Hasil pembagian = " << hasil << endl;
    } catch (const runtime_error& e) {
        cout << e.what() << endl;
    }

    return 0;
}
