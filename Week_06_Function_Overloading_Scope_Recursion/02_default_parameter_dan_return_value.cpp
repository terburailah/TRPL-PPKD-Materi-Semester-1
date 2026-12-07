// Submateri: Function with Default Parameter & Return Value(s)
#include <iostream>
#include <string>
using namespace std;

void greetWithDefault(string name = "Guest", int number = 0) {
    cout << "Hello, " << name << " (number: " << number << ")" << endl;
}

int multiply(int a, int b) {
    return a * b;
}

int main() {
    greetWithDefault();
    greetWithDefault("Sari", 7);
    cout << "6 x 8 = " << multiply(6, 8) << endl;
    return 0;
}
