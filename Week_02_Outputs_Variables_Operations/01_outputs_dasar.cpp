// Submateri: Outputs (cout, \n, endl, operator <<)
#include <iostream>
using namespace std;

int main() {
    cout << "Hello, good morning!\n";
    cout << "Today is a good day.\n";
    cout << "Hello, " << "good morning!" << "\n" << "Today is a good day!\n";

    // Latihan luas persegi panjang
    int length = 10;
    int width = 5;
    int area = length * width;
    cout << "I have a rectangle\n";
    cout << "Rectangle length = " << length << endl;
    cout << "Rectangle width = " << width << endl;
    cout << "Rectangle area = " << area << endl;
    return 0;
}
