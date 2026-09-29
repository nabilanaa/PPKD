#include <iostream>
#include <string>
using namespace std;

const int jumlah_menu = 3;
const int max_item = 5;
const int makanan = 1;
const int minuman = 2;
const int batas_diskon = 100000;
const int diskon = 15;

struct Item {
    string nama;
    int harga;
    int jumlah;
    int jenis;
};

const string namaMakanan[jumlah_menu] = {"Burger", "Ayam Goreng", "Kentang"};
const int hargaMakanan[jumlah_menu]   = {25000, 30000, 15000};

const string namaMinuman[jumlah_menu] = {"Es Teh", "Cola", "Jus Jeruk"};
const int hargaMinuman[jumlah_menu]   = {8000, 10000, 15000};

Item keranjang[max_item];
int jumlahItem = 0;

void tampilMenu(const string nama[], const int harga[]) {
    cout << "\n----- DAFTAR MENU -----\n";
    cout << endl;
    for (int i = 0; i < jumlah_menu; i++) {
        cout << i + 1 << ". " << nama[i] << " - Rp" << harga[i] << endl;
    }
    cout << endl;
}

void pesan(const string nama[], const int harga[], int jenis) {
    if (jumlahItem >= max_item) {
        cout << "Keranjang penuh!\n";
        return;
    }

    tampilMenu(nama, harga);

    int kode, jumlah;
    cout << "Masukkan kode menu : ";
    cin >> kode;
    if (kode < 1 || kode > jumlah_menu) {
        cout << "Menu tidak ditemukan!\n";
        return;
    }

    cout << "Jumlah: ";
    cin >> jumlah;
    if (jumlah < 1) {
        cout << "Jumlah tidak valid!\n";
        return;
    }

    keranjang[jumlahItem] = {nama[kode - 1], harga[kode - 1], jumlah, jenis};
    jumlahItem++;
    cout << "Pesanan ditambahkan ke keranjang.\n";
    cout << endl;
}

int hitungSubtotal() {
    int total = 0;
    for (int i = 0; i < jumlahItem; i++) {
        total += keranjang[i].harga * keranjang[i].jumlah;
    }
    return total;
}

int hitungDiskon(int subtotal) {
    if (subtotal > batas_diskon) {
        return subtotal * diskon / 100;
    }
    return 0;
}

int prosesBayar(int total) {
    int uang;
    cout << "Metode pembayaran: Tunai (Cash)";
    do {
        cout << "Masukkan uang bayar: Rp";
        cin >> uang;
        if (uang < total) {
            cout << "Uang tidak cukup!\n";
        }
    } while (uang < total);
    return uang;
}

void cetakPerJenis(int jenis, const string& judul) {
    cout << judul << endl;
    bool ada = false;
    for (int i = 0; i < jumlahItem; i++) {
        if (keranjang[i].jenis == jenis) {
            cout << "  " << keranjang[i].nama << " x" << keranjang[i].jumlah
                 << " = Rp" << keranjang[i].harga * keranjang[i].jumlah << endl;
            ada = true;
        }
    }
    if (!ada) {
        cout << "  (tidak ada pesanan)\n";
    }
}

void cetakStruk(int subtotal, int diskon, int total, int uang, int noAntrian) {
    cout << "\n=========== STRUK PEMBELIAN ===========\n";
    cetakPerJenis(makanan, "[MAKANAN - Dapur]");
    cout << endl;
    cetakPerJenis(minuman, "[MINUMAN - Bar]");
    cout << "---------------------------------------\n";
    cout << "Subtotal      : Rp" << subtotal << endl;
    cout << "Diskon        : Rp" << diskon << endl;
    cout << "Total         : Rp" << total << endl;
    cout << "Uang Bayar    : Rp" << uang << endl;
    cout << "Kembalian     : Rp" << uang - total << endl;
    cout << "---------------------------------------\n";
    cout << "Nomor Antrian : " << noAntrian << endl;
    cout << "=======================================\n";
    cout << "Terima kasih, selamat menikmati!\n";
}

int main() {
    const int noAntrian = 1;
    int pilihan;
    bool tambah;
    bool selesai = false;

    cout << "=========== SELAMAT DATANG DI RESTORAN ===========" << endl;
    while (!selesai) {
        cout << "1. Makanan" << endl << "2. Minuman" << endl;
        cout << endl;
        cout << "Pilih: " ;
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                pesan(namaMakanan, hargaMakanan, makanan);
                break;
            case 2:
                pesan(namaMinuman, hargaMinuman, minuman);
                break;
            case 3:
                selesai = true;
                continue;
            default:
                cout << "Pilihan tidak valid!\n";
                continue;
        }

        cout << "Ingin menambah pesanan lagi? (1 = Ya, 0 = Tidak): ";
        cin >> tambah;

        if (tambah == 0) {
            selesai = true;
        }
    }

    if (jumlahItem == 0) {
        cout << "Tidak ada pesanan. Program selesai.\n";
        return 0;
    }

    int subtotal = hitungSubtotal();
    int diskon   = hitungDiskon(subtotal);
    int total    = subtotal - diskon;

    cout << "\nSubtotal : Rp" << subtotal << endl;
    cout << "Diskon   : Rp" << diskon << endl;
    cout << "Total    : Rp" << total << endl;
    cout << endl;

    int uang = prosesBayar(total);
    cetakStruk(subtotal, diskon, total, uang, noAntrian);

    return 0;


}









