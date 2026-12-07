// Submateri: Loop (for), Nested Loop, dan While Loop
#include <iostream>
using namespace std;

int main() {
    // 1. For loop
    cout << "For loop (1..5): ";
    for (int i = 1; i <= 5; i++) {
        cout << i << " ";
    }
    cout << endl;

    // 2. Nested loop (pola segitiga bintang)
    cout << "\nNested loop (segitiga 4 baris):\n";
    for (int row = 1; row <= 4; row++) {
        for (int col = 1; col <= row; col++) {
            cout << "* ";
        }
        cout << endl;
    }

    // 3. While loop (hitung mundur)
    cout << "\nWhile loop (hitung mundur): ";
    int count = 5;
    while (count > 0) {
        cout << count << " ";
        count--;
    }
    cout << endl;
    return 0;
}
