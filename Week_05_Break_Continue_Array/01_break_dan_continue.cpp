// Submateri: Break dan Continue pada Perulangan
#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    // Contoh break: berhenti total saat i == 4
    cout << "Output break (berhenti di 4): ";
    for (int i = 1; i <= number; i++) {
        if (i == 4) {
            break;
        }
        cout << i << "\t";
    }
    cout << endl;

    // Contoh continue: melewati angka 4 lalu lanjut ke iterasi berikutnya
    cout << "Output continue (lewati 4): ";
    for (int i = 1; i <= number; i++) {
        if (i == 4) {
            continue;
        }
        cout << i << "\t";
    }
    cout << endl;
    return 0;
}
