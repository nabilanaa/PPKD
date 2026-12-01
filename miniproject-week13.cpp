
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
    {1, "Judul1", "Pengarang1", "penerbit1", true},
    {2, "Judul2", "Pengarang2", "penerbit2", false},
    {3, "Judul3", "Pengarang3", "penerbit3", false},
    {4, "Judul4", "Pengarang4", "penerbit4", false}
};

const int jumlah_buku = 4;

Siswa siswa = {7, "Siswa", 2, {2, 4}};

int cariBuku(int id) {
    for (int i = 0; i < jumlah_buku; i++) {
        if (daftarBuku[i].id == id) {
            return i;
        }
    }

    return -1;
}

void tampilkanBuku() {
    cout << "\nTabel Buku Perpustakaan\n\n";

    cout << left
         << setw(8) << "ID"
         << setw(22) << "JUDUL" 
         << setw(20) << "PENGARANG" 
         << setw(16) << "PENERBIT" 
         << "TERSEDIA" << endl;

    cout << string(85, '-') << endl;

    for (int i = 0; i < jumlah_buku; i++) {
       cout << right
            << setfill('0') << setw(2) << daftarBuku[i].id
            << setfill(' ') << left
            << setw(6) << " "
             << setw(22) << daftarBuku[i].judul
             << setw(20) << daftarBuku[i].pengarang
             << setw(16) << daftarBuku[i].penerbit
             << daftarBuku[i].tersedia << endl;
    }

    cout << endl;
}

void tampilkanPinjaman() {
    cout << "\nNomor siswa "
         << right << setfill('0') << setw(3) << siswa.nomor
         << setfill(' ')
         << " sedang meminjam buku ";

    for (int i = 0; i < siswa.jumlahPinjaman; i++) {
        cout << right << setfill('0') << setw(2) << siswa.pinjaman[i]
             << setfill(' ');

        if (i < siswa.jumlahPinjaman - 1) {
            cout << ", ";
        }
    }

    cout << endl << endl;
}

void pinjamBuku() {
    int id;

    if (siswa.jumlahPinjaman >= 2) {
        cout << "\nAnda sudah meminjam 2 buku, tidak bisa meminjam lagi\n\n";
        return;
    }
    
    cout << "\nMasukkan ID buku yang ingin dipinjam: ";
    cin >> id;

    int index = cariBuku(id);

    if (index == -1) {
        cout << "ID buku tidak ditemukan!\n";
    }
    else if (!daftarBuku[index].tersedia) {
        cout << "Mohon Maaf Buku tidak tersedia!\n";
    }
    else {
        daftarBuku[index].tersedia = false;
        siswa.pinjaman[siswa.jumlahPinjaman] = id;
        siswa.jumlahPinjaman++;

        cout << "Buku berhasil dipinjam!\n";
    }

    cout << endl;
}

void kembalikanBuku() {
    int id;
    bool ditemukan = false;

    cout << "\nMasukkan ID buku yang ingin dikembalikan: ";
    cin >> id;

    for (int i = 0; i < siswa.jumlahPinjaman; i++) {
        if (siswa.pinjaman[i] == id) {
            int index = cariBuku(id);

            daftarBuku[index].tersedia = true;

            for (int j = i; j < siswa.jumlahPinjaman - 1; j++) {
                siswa.pinjaman[j] = siswa.pinjaman[j + 1];
            }

            siswa.jumlahPinjaman--;
            ditemukan = true;

            cout << "Buku berhasil dikembalikan!\n";
            break;
        }
    }

    if (!ditemukan) {
        cout << "Buku tersebut tidak sedang dipinjam oleh siswa!\n";
    }

    cout << endl;
}

int main() {
    char pilihan;

    cout << "Selamat Datang di Perpustakaan Sekolah!\n\n";

    do {
        cout << "Pilihan Menu:\n";
        cout << "1. Lihat tabel buku ('T')\n";
        cout << "2. Lihat pinjaman saya ('S')\n";
        cout << "3. Pinjam buku ('P')\n";
        cout << "4. Kembalikan buku ('K')\n";
        cout << "5. Keluar ('L')\n\n";

        cout << "Your Input: ";
        cin >> pilihan;

        switch (pilihan) {
            case 'T':
            case 't':
                tampilkanBuku();
                break;

            case 'S':
            case 's':
                tampilkanPinjaman();
                break;

            case 'P':
            case 'p':
                pinjamBuku();
                break;

            case 'K':
            case 'k':
                kembalikanBuku();
                break;

            case 'L':
            case 'l':
                cout << "\nProgram ditutup. Terima kasih!\n";
                break;

            default:
                cout << "\nInput tidak ada di pilihan menu\n\n";
        }

    } while (pilihan != 'L' && pilihan != 'l');

    return 0;
}
