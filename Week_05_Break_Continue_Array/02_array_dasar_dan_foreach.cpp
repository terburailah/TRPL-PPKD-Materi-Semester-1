// Submateri: Array, Activity 1 (Looping), dan Foreach Loop
#include <iostream>
#include <string>
using namespace std;

int main() {
    string member[3] = { "Ani", "Budi", "Wati" };
    cout << "Elemen indeks 0: " << member[0] << endl;
    cout << "Elemen indeks 2: " << member[2] << endl; // Untuk menampilkan Wati

    // Activity 1: Menampilkan semua elemen dengan for loop biasa
    cout << "\nCetak dengan for loop:\n";
    for (int i = 0; i < 3; i++) {
        cout << member[i] << endl;
    }

    // Foreach loop (range-based for loop)
    cout << "\nCetak dengan foreach loop:\n";
    for (string m : member) {
        cout << m << endl;
    }
    return 0;
}
