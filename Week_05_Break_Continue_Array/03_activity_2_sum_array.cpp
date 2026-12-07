// Submateri: Activity 2 - Menjumlahkan Elemen Array dengan Looping
#include <iostream>
using namespace std;

int main() {
    int numbers[5] = { 10, 20, 30, 40, 50 };
    int sum = 0;

    for (int i = 0; i < 5; i++) {
        sum += numbers[i];
    }

    cout << "sum = " << sum << endl;
    return 0;
}
