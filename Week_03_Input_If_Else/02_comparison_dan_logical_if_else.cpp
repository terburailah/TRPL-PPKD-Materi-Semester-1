// Submateri: Comparison Operators, Logical Operators (&&, ||, !), dan If-Else
#include <iostream>
using namespace std;

int main() {
    int nilai;
    bool hadirPraktikum;

    cout << "Masukkan nilai ujian (0-100): ";
    cin >> nilai;
    cout << "Apakah hadir praktikum? (1 = ya, 0 = tidak): ";
    cin >> hadirPraktikum;

    // Contoh kombinasi operator perbandingan (>=, <=) dan logika (&&)
    if (nilai >= 75 && hadirPraktikum) {
        cout << "Status: LULUS" << endl;
    } else if (nilai >= 60 || hadirPraktikum) {
        cout << "Status: REMIDI" << endl;
    } else {
        cout << "Status: TIDAK LULUS" << endl;
    }
    return 0;
}
