#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    double total = 0;
    double tertinggi = 0;
    double terendah = 100;

    cin >> n;
    if (cin.fail()) {
        cout << "Error: Input jumlah data harus berupa angka!" << endl;
        return 0;
    }

    if (n <= 0) {
        cout << "Error: Jumlah data harus lebih dari 0!" << endl;
        return 0;
    }

    vector<int> nilai(n);
    for (int i = 0; i < n; i++) {
        cin >> nilai[i];

        if (cin.fail()) {
            cout << "Error: Input nilai harus berupa angka!" << endl;
            return 0;
        }

        if (nilai[i] < 0 || nilai[i] > 100) {
            cout << "Error: Nilai harus berada di antara 0 sampai 100!" << endl;
            return 0;
        }

        total += nilai[i];

        if (nilai[i] > tertinggi) {
            tertinggi = nilai[i];
        }

        if (nilai[i] < terendah) {
            terendah = nilai[i];
        }
    }

    sort(nilai.begin(), nilai.end());

    double rataRata = total / n;
    double median;

    if (n % 2 == 0) {
        median = (nilai[n / 2 - 1] + nilai[n / 2]) / 2.0;
    } else {
        median = nilai[n / 2];
    }

    cout << endl;
    cout << "Rata-rata: " << rataRata << endl;
    cout << "Median: " << median << endl;
    cout << "Nilai tertinggi: " << tertinggi << endl;
    cout << "Nilai terendah: " << terendah << endl;

    return 0;
}