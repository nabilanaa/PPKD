void tampilMenu(const string nama[], const int harga[]) {
    cout << "\n--- DAFTAR MENU ---\n";
    for (int i = 0; i < jumlah_menu; i++) {
        cout << i + 1 << ". " << nama[i] << " - Rp" << harga[i] << endl;
    }
}