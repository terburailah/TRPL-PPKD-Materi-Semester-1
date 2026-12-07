// Submateri: Activity 1 - USD to IDR Calculator
#include <iostream>
using namespace std;

int main() {
    double usd;
    const double nilai_tukar = 17845.0;

    cout << "Masukkan jumlah USD: ";
    cin >> usd;

    double idr = usd * nilai_tukar;
    cout << usd << " USD = " << idr << " IDR" << endl;
    return 0;
}
