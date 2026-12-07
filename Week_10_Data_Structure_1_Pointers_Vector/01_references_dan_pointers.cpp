// Submateri: References (&), Pointers (*), dan Dereference (*ptr)
#include <iostream>
using namespace std;

int main() {
    int angka = 10;
    int& refAngka = angka;

    cout << "angka: " << angka << endl;
    cout << "referensi angka: " << refAngka << endl;
    cout << "memory address referensi angka: " << &refAngka << endl;

    int* memAngka = &angka;
    cout << "memory address angka: " << memAngka << endl;

    // Dereference: mengambil nilai asli dari alamat memori yang disimpan pointer
    cout << "angka (via dereference *memAngka): " << *memAngka << endl;
    return 0;
}
