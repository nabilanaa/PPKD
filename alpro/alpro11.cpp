// alpro11.cpp : This file contains the 'main' function. Program execution begins and ends there.

#include <iostream>
#include <vector>
#include "Point.h" // mengimport file header Point.h yang berisi kelas Point dan fungsi jarak

using namespace std;

class Tsp_map {
private:
    vector<Point> cities;
    // deklarasi variable cities dengan data structure vector bertipe data Point
    // untuk menampung daftar titik koordinat kota-kota

public:
    // add a city at point p
    void add(const Point& p) {
        // fungsi untuk menambahkan kota baru menggunakan objek Point p ke dalam vector cities
        cities.push_back(p);
    }

    // add a city at (x, y)
    void add(double x, double y) {
        // fungsi overload untuk menambahkan kota berdasarkan koordinat angka x dan y
        Point p(x, y);
        // membuat objek Point baru dengan nilai parameter x dan y
        add(p);
        // memasukkannya ke dalam vector cities menggunakan fungsi add di atas
    }

    // # of cities
    int size() const {
        // fungsi untuk mengembalikan total jumlah kota yang sudah terdaftar di dalam vector cities
        return cities.size();
    }

    // calculate the distance between cities i and j
    double dist_between(int i, int j) const {
        // fungsi untuk menghitung jarak antara kota ke-i dan kota ke-j
        return dist(cities[i], cities[j]);  // fungsi dist berasal dari Point.h
    }

    // calculate the score of the given tour
    double score(const vector<int>& tour) const {
        // fungsi untuk menghitung total skor / jarak keseluruhan dari rute perjalanan (tour)
        double result = dist_between(tour[0], tour[size() - 1]);
        // menghitung jarak dari kota terakhir kembali ke kota awal (menutup lingkaran rute)

        for (int i = 1; i < size(); ++i) {                // i dimulai dari 1, bukan 0!
            // perulangan untuk menjumlahkan jarak antar kota secara berurutan sepanjang rute
            result += dist_between(tour[i - 1], tour[i]);
        }
        return result;
        // mengembalikan total keseluruhan jarak rute perjalanan
    }

    // return a starting tour of all the cities in the order 0, 1, 2, 3, ...
    vector<int> get_default_tour() const {
        // fungsi untuk membuat rute awal urutan kota secara default (0, 1, 2, dst)
        vector<int> tour(size());
        for (int i = 0; i < size(); ++i) {
            tour[i] = i;
            // mengisi nomor urut index kota ke dalam vector tour
        }
        return tour;
        // mengembalikan vector rute default
    }

}; // class Tsp_map

int main() {
    // membuat variable objek petaKota dengan data structure dari class Tsp_map
    Tsp_map petaKota;

    // menambahkan beberapa titik koordinat kota (x, y) menggunakan fungsi add
    petaKota.add(0.0, 0.0); // Kota 0
    petaKota.add(3.0, 0.0); // Kota 1
    petaKota.add(3.0, 4.0); // Kota 2

    // menampilkan jumlah total kota yang berhasil didaftarkan
    cout << "Jumlah kota terdaftar: " << petaKota.size() << endl;

    // mengambil urutan rute default (0, 1, 2)
    vector<int> ruteDefault = petaKota.get_default_tour();

    // menghitung total jarak / skor rute perjalanan TSP menggunakan fungsi score
    double totalSkor = petaKota.score(ruteDefault);

    // menampilkan hasil total skor jarak perjalanan ke layar
    cout << "Total skor / jarak rute perjalanan: " << totalSkor << endl;

    return 0;
    // menandakan program selesai dieksekusi dengan sukses
}
