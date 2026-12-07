// Submateri: Variables, Data Types, Identifiers, dan const
#include <iostream>
#include <string>
using namespace std;

int main() {
    int var1 = 3;
    double var2 = 4.6;
    char var3 = 'A';
    string var4 = "Hello";
    bool var5 = true;

    cout << var1 << " | " << var2 << " | " << var3 << " | " << var4 << " | " << var5 << endl;

    string nama = "Qwerty";
    int umur = 18;
    double tinggi = 1.6;
    char inisial = 'Q';
    bool sukaSeni = true;

    cout << "Hi, my name is " << nama << ", and I'm " << umur << " years old.\n"
         << "My height is " << tinggi << " meters.\n"
         << "My first initial is " << inisial << ", and it's " << sukaSeni << " that I like arts.\n";

    const double pi = 3.14;
    cout << "Nilai konstanta pi = " << pi << endl;
    return 0;
}
