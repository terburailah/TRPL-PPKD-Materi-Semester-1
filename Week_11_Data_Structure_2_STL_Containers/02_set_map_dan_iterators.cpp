// Submateri: Set, Map, dan Iterators
#include <iostream>
#include <set>
#include <map>
#include <string>
using namespace std;

int main() {
    // 1. Set (Menyimpan elemen unik dan terurut otomatis)
    set<int> angkaUnik = { 30, 10, 20, 10, 30 };
    angkaUnik.insert(25);
    cout << "Set (unik & terurut): ";
    for (auto it = angkaUnik.begin(); it != angkaUnik.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    // 2. Map (Pasangan Key-Value terurut berdasarkan Key)
    map<string, int> nilaiMahasiswa;
    nilaiMahasiswa["Ani"] = 90;
    nilaiMahasiswa["Budi"] = 85;
    nilaiMahasiswa["Wati"] = 95;

    cout << "\nMap Nilai Mahasiswa:\n";
    for (auto it = nilaiMahasiswa.begin(); it != nilaiMahasiswa.end(); ++it) {
        cout << it->first << " -> " << it->second << endl;
    }
    return 0;
}
