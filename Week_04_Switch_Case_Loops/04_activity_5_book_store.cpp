// Submateri: Activity 5 - Program Kasir Book Store
#include <iostream>
#include <string>
using namespace std;

int main() {
    bool isMember;
    int memberID, bookID;
    double discount = 0.0, price = 0.0, cash = 0.0;
    string name = "Guest", title = "";

    cout << "Welcome to the Book Store!\n";
    cout << "Are you a member? (1 = Yes, 0 = No): ";
    cin >> isMember;

    if (isMember) {
        cout << "Enter memberID [1-3]: ";
        cin >> memberID;
        discount = 0.15;
        switch (memberID) {
            case 1: name = "Ani"; break;
            case 2: name = "Budi"; break;
            case 3: name = "Wati"; break;
            default: name = "Member"; break;
        }
    } else {
        discount = 0.05;
        name = "Guest";
    }

    cout << "\nDaftar Buku:\n"
         << "1. Harry Potter (250000)\n"
         << "2. Algorithm (85000)\n"
         << "3. Calculus (130000)\n"
         << "4. Sherlock Holmes (270000)\n"
         << "5. Supernova (180000)\n";
    cout << "Enter bookID: ";
    cin >> bookID;

    switch (bookID) {
        case 1: title = "Harry Potter"; price = 250000; break;
        case 2: title = "Algorithm"; price = 85000; break;
        case 3: title = "Calculus"; price = 130000; break;
        case 4: title = "Sherlock Holmes"; price = 270000; break;
        case 5: title = "Supernova"; price = 180000; break;
        default:
            cout << "Invalid bookID!" << endl;
            return 0;
    }

    double total_price = price - (price * discount);
    cout << name << " is buying " << title << " for " << total_price << " IDR\n";
    cout << "Insert cash: ";
    cin >> cash;

    if (cash < total_price) {
        cout << "Insufficient money!" << endl;
    } else {
        double change = cash - total_price;
        cout << "Money given: " << cash << ", change: " << change << endl;
        cout << "Thank you for shopping with us!" << endl;
    }
    return 0;
}
