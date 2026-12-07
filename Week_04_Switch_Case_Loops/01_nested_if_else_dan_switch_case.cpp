// Submateri: Last week's if-else case & Switch-Case
#include <iostream>
#include <string>
using namespace std;

int main() {
    bool isMember;
    double discount;
    int memberID;
    string memberName;

    cout << "Apakah member? (1 = ya, 0 = tidak): ";
    cin >> isMember;

    if (isMember) {
        discount = 0.15;
        cout << "Enter member ID [1-3]: ";
        cin >> memberID;
        switch (memberID) {
            case 1: memberName = "Ani"; break;
            case 2: memberName = "Budi"; break;
            case 3: memberName = "Wati"; break;
            default: memberName = "Member"; break;
        }
    } else {
        discount = 0.05;
        memberName = "Guest";
    }

    cout << "Nama: " << memberName << " | Diskon: " << (discount * 100) << "%" << endl;
    return 0;
}
