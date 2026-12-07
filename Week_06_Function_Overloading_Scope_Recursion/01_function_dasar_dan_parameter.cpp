// Submateri: Function Dasar & Function with Parameter(s)/Argument(s)
#include <iostream>
#include <string>
using namespace std;

void sayHello() {
    cout << "Hello, good morning!" << endl;
}

void sayHello(string name, int number) {
    cout << "Hello, good morning " << name << endl;
    cout << "You have selected number " << number << endl;
}

int main() {
    sayHello();
    sayHello("Ani", 5);
    sayHello("Budi", 9);
    sayHello("Wati", 11);
    return 0;
}
