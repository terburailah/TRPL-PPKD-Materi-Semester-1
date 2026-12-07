// Submateri: Vector (Akses, Modifikasi, Looping, dan Built-in Functions)
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

void printData(vector<string> myData) {
    for (string s : myData) {
        cout << s << "\t";
    }
    cout << endl;
}

int main() {
    vector<string> animals = { "Cat", "Dog", "Ant" };
    cout << "Indeks 0 ([]):    " << animals[0] << endl;
    cout << "Indeks 0 (.at()): " << animals.at(0) << endl;

    // Modifikasi elemen
    animals[1] = "Elephant";
    animals.at(2) = "Horse";

    // Built-in functions pada vector (Activity 2)
    animals.push_back("Sheep");       // 1. Tambah di akhir
    animals.insert(animals.begin() + 1, "Lion"); // 2. Sisipkan di indeks 1
    cout << "Front: " << animals.front() << ", Back: " << animals.back() << endl; // 3 & 4
    cout << "Size: " << animals.size() << ", Empty: " << animals.empty() << endl; // 5 & 6

    sort(animals.begin(), animals.end()); // 7. Urutkan alfabetis
    printData(animals);

    animals.pop_back();               // 8. Hapus elemen terakhir
    animals.erase(animals.begin());   // 9. Hapus elemen pertama
    printData(animals);

    animals.clear();                  // 10. Kosongkan seluruh vector
    cout << "Size setelah clear(): " << animals.size() << endl;
    return 0;
}
