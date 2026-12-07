#ifndef POINT_H
#define POINT_H

#include <cmath>
using namespace std;

//mengimport library cmath agar kita bisa menggunakan fungsi matematika seperti sqrt (akar) dan pow (pangkat)

class Point {
private:
    double x; // deklarasi variable x bertipe data double untuk koordinat sumbu X
    double y; // deklarasi variable y bertipe data double untuk koordinat sumbu Y

public:
    // Constructor default (jika titik dibuat tanpa parameter)
    Point() {
        x = 0.0;
        y = 0.0;
        //menginisialisasi nilai awal x dan y menjadi 0.0 secara default
    }

    // Constructor berparameter (untuk mengisi nilai x dan y saat dipanggil)
    Point(double px, double py) {
        x = px;
        y = py;
        //memasukkan nilai parameter px ke variable x, dan py ke variable y
    }

    // Fungsi untuk mengambil nilai X
    double getX() const {
        //mengembalikan nilai variable x
        return x;
    }

    // Fungsi untuk mengambil nilai Y
    double getY() const {
        //mengembalikan nilai variable y
        return y;
    }
}; // class Point

// Fungsi global 'dist' untuk menghitung jarak antara dua titik (menggunakan rumus Pythagoras / Euclidean Distance)
inline double dist(const Point& p1, const Point& p2) {
    // menggunakan rumus Pythagoras: akar dari ((x2 - x1)^2 + (y2 - y1)^2)
    return sqrt(pow(p1.getX() - p2.getX(), 2) + pow(p1.getY() - p2.getY(), 2));
    // mengembalikan hasil perhitungan jarak antara titik p1 dan p2
}

#endif