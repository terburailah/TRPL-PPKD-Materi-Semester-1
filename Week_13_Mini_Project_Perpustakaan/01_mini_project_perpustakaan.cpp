// Submateri: Mini Project Week 13 - Sistem Peminjaman Buku Perpustakaan Sekolah
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

struct Buku {
    string noID;
    string judul;
    string pengarang;
    string penerbit;
    bool tersedia; // true = available, false = dipinjam
};

struct Siswa {
    string nis;
    string nama;
    vector<string> bukuDipinjam; // Maksimal 2 buku
};

void tampilkanTabelBuku(const vector<Buku>& daftarBuku) {
    cout << "\n======================================================================================\n";
    cout << left << setw(8) << "ID"
         << setw(25) << "Judul"
         << setw(20) << "Pengarang"
         << setw(18) << "Penerbit"
         << setw(12) << "Status" << endl;
    cout << "======================================================================================\n";
    for (const auto& b : daftarBuku) {
        cout << left << setw(8) << b.noID
             << setw(25) << b.judul
             << setw(20) << b.pengarang
             << setw(18) << b.penerbit
             << setw(12) << (b.tersedia ? "Available" : "Dipinjam") << endl;
    }
    cout << "======================================================================================\n";
}

void tampilkanPinjamanSaya(const Siswa& siswa, const vector<Buku>& daftarBuku) {
    cout << "\n--- Identitas Siswa ---\n";
    cout << "NIS  : " << siswa.nis << endl;
    cout << "Nama : " << siswa.nama << endl;
    cout << "Jumlah buku dipinjam: " << siswa.bukuDipinjam.size() << "/2\n";

    if (siswa.bukuDipinjam.empty()) {
        cout << "Belum ada buku yang dipinjam.\n";
    } else {
        cout << "Daftar buku pinjaman:\n";
        for (const string& id : siswa.bukuDipinjam) {
            for (const auto& b : daftarBuku) {
                if (b.noID == id) {
                    cout << "- [" << b.noID << "] " << b.judul << " (" << b.pengarang << ")\n";
                }
            }
        }
    }
}

void pinjamBuku(Siswa& siswa, vector<Buku>& daftarBuku) {
    if (siswa.bukuDipinjam.size() >= 2) {
        cout << "Error: Maksimal peminjaman adalah 2 buku! Kembalikan buku terlebih dahulu.\n";
        return;
    }

    string idCari;
    cout << "Masukkan noID buku yang ingin dipinjam: ";
    cin >> idCari;

    for (auto& b : daftarBuku) {
        if (b.noID == idCari) {
            if (!b.tersedia) {
                cout << "Error: Buku '" << b.judul << "' sedang dipinjam orang lain.\n";
                return;
            }
            b.tersedia = false;
            siswa.bukuDipinjam.push_back(b.noID);
            cout << "Berhasil meminjam buku: " << b.judul << endl;
            return;
        }
    }
    cout << "Error: noID buku tidak ditemukan.\n";
}

void kembalikanBuku(Siswa& siswa, vector<Buku>& daftarBuku) {
    if (siswa.bukuDipinjam.empty()) {
        cout << "Anda tidak memiliki buku yang sedang dipinjam.\n";
        return;
    }

    string idKembali;
    cout << "Masukkan noID buku yang ingin dikembalikan: ";
    cin >> idKembali;

    for (size_t i = 0; i < siswa.bukuDipinjam.size(); i++) {
        if (siswa.bukuDipinjam[i] == idKembali) {
            for (auto& b : daftarBuku) {
                if (b.noID == idKembali) {
                    b.tersedia = true;
                    cout << "Buku '" << b.judul << "' berhasil dikembalikan.\n";
                    break;
                }
            }
            siswa.bukuDipinjam.erase(siswa.bukuDipinjam.begin() + i);
            return;
        }
    }
    cout << "Error: Buku tersebut tidak ada dalam daftar pinjaman Anda.\n";
}

int main() {
    vector<Buku> daftarBuku = {
        {"B001", "Algoritma & Pemrograman", "Rinaldi Munir", "Informatika", true},
        {"B002", "Kalkulus Dasar", "Purcell", "Erlangga", true},
        {"B003", "Struktur Data C++", "Bjarne Stroustrup", "Andi Offset", true},
        {"B004", "Laskar Pelangi", "Andrea Hirata", "Bentang", false}
    };

    Siswa siswa = {"2025001", "Andi Pratama", {}};
    char pilihan;

    do {
        cout << "\n=== MENU PERPUSTAKAAN SEKOLAH ===\n"
             << "[T] Lihat tabel buku\n"
             << "[S] Lihat pinjaman saya\n"
             << "[P] Pinjam buku\n"
             << "[K] Kembalikan buku\n"
             << "[X] Keluar\n"
             << "Pilih menu: ";
        cin >> pilihan;
        pilihan = toupper(pilihan);

        switch (pilihan) {
            case 'T': tampilkanTabelBuku(daftarBuku); break;
            case 'S': tampilkanPinjamanSaya(siswa, daftarBuku); break;
            case 'P': pinjamBuku(siswa, daftarBuku); break;
            case 'K': kembalikanBuku(siswa, daftarBuku); break;
            case 'X': cout << "Terima kasih telah menggunakan sistem perpustakaan.\n"; break;
            default: cout << "Pilihan menu tidak valid!\n"; break;
        }
    } while (pilihan != 'X');

    return 0;
}
