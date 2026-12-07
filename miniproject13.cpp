
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Buku {
    int id;
    string judul;
    string pengarang;
    string penerbit;
    bool tersedia;
};

struct Siswa {
    int nomor;
    string nama;
    int jumlahPinjaman;
    int pinjaman[2];
};

Buku daftarBuku[5] = {
    {01, "Judul1", "Pengarang1", "penerbit1", true},
    {02, "Judul2", "Pengarang2", "penerbit2", false},
    {03, "Judul3", "Pengarang3", "penerbit3", false},
    {04, "Judul4", "Pengarang4", "penerbit4", false}
};

const int jumlah_buku = 4;

Siswa siswa = {007, "Siswa", 2, {2, 4}};

void tampilkanBuku() {
    cout << "Tabel Buku Perpustakaan" << endl;
    cout << endl;
    cout << left
         << setw(8) << "ID"
         << setw(22) << "JUDUL"
         << setw(20) << "PENGARANG"
         << setw(16) << "PENERBIT"
         << "TERSEDIA" << endl;

    cout << string(85, '-') << endl;

    for (int i = 0; i < jumlah_buku; i++) {
        cout << left
             << setw(8) << daftarBuku[i].id
             << setw(22) << daftarBuku[i].judul
             << setw(20) << daftarBuku[i].pengarang
             << setw(16) << daftarBuku[i].penerbit
             << daftarBuku[i].tersedia << endl;
    }

    cout << endl;
}

void tampilkanPinjaman() {
    cout << "\nNomor siswa " << siswa.nomor
         << " sedang meminjam buku ";

    for (int i = 0; i < siswa.jumlahPinjaman; i++) {
        cout << "0" << siswa.pinjaman[i];

        if (i < siswa.jumlahPinjaman - 1) {
            cout << ", ";
        }
    }

    cout << endl;
}

int main() {
    char pilihan;

        cout << "Selamat Datang di Perpustakaan Sekolah!" << endl;
        cout << endl;

        do {
            cout << "Pilihan Menu:" << endl;
            cout << "1. Lihat tabel buku ('T')" << endl;
            cout << "2. Lihat pinjaman saya ('S')" << endl;
            cout << "3. Pinjam buku ('P')" << endl;
            cout << "4. Kembalikan buku ('K')" << endl;
            cout << "5. Keluar ('L')" << endl;
            cout << endl;
            cout << "Your Input: ";
            cin >> pilihan;

            cout << endl;
            switch (pilihan) {
                case 'T':
                case 't':
                    tampilkanBuku();
                    break;

                case 'S':
                case 's':
                    tampilkanPinjaman();
                    break;

                case 'L':
                case 'l':
                    cout << "Program ditutup. Terima kasih!\n";
                    break;

                default:
                    cout << "Input tidak valid!\n";
            }

        } while (pilihan != 'L' && pilihan != 'l');

    return 0;
}
