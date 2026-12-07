// Submateri: Function Overloading & Variable Scope (Global vs Local)
#include <iostream>
#include <string>
using namespace std;

int x = 5; // Global variable

int add(int a, int b) { return a + b; }
double add(double a, double b) { return a + b; }
string add(string a, string b) { return a + b; }

void printX() {
    int x = 7; // Local variable (variable shadowing)
    cout << "x inside function = " << x << endl;
}

int main() {
    cout << "add(int):    " << add(4, 6) << endl;
    cout << "add(double): " << add(2.5, 3.7) << endl;
    cout << "add(string): " << add("Halo, ", "UGM!") << endl;

    cout << "x global = " << x << endl;
    printX();
    return 0;
}
