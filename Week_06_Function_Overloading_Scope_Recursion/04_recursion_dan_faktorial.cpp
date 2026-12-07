// Submateri: Recursion & Activity 4 (Rekursi sum dan faktorial)
#include <iostream>
using namespace std;

int sum(int number) {
    if (number > 0) {
        cout << number << "\t";
        return number + sum(number - 1);
    } else {
        return 0;
    }
}

long long factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

int main() {
    int total = sum(5);
    cout << "\nTotal sum(5) = " << total << endl;
    cout << "Factorial(5) = " << factorial(5) << endl;
    return 0;
}
