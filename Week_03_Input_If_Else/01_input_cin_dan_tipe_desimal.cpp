// Submateri: Input (cin dengan int dan double)
#include <iostream>
using namespace std;

int main() {
    // Jika x bertipe double, input 5.1 tetap terbaca utuh sebagai 5.1
    double x;
    cout << "Type a number: ";
    cin >> x;
    cout << "Your number is: " << x << endl;
    return 0;
}
