#include <iostream>
using namespace std;

/*double circleArea(double r) {
    return 3.14 * r * r;
}

double cylinderVolume(double r, double h) {
    return circleArea(r) * h;
}

double coneVolume(double r, double h) {
    return cylinderVolume(r, h) / 3 ;
}

int main() {
    double radius = 10.0;
    double height = 30.0;
    cout << "Circle area = " << circleArea(radius) << endl;
    cout << "Cylinder volume = " << cylinderVolume(radius, height) << endl;
    cout << "Cone volume = " << coneVolume(radius, height) << endl;
}
*/

/*int fact(int f) {
    int hasil = 1;
        for(int i = 1; i <= f; i++){
            hasil = hasil * i;
        }
    return hasil;
}

int main() {
    int result = fact(5) + fact(4);
    cout << "The result is " << result << endl;
}
*/

//Activity 3

/*void printDate(int tanggal, int bulan, int tahun){
    string namabulan[12] = {"January", "February ", "March", "April", "May", "June", 
                    "July", "August", "September", "October", "November", "December"};

    cout << "The date is " << tanggal << " " << namabulan[bulan-1] << " " << tahun << endl;
}
void printDate(int tanggal, string bulan, int tahun){
    cout << "The date is " << tanggal << " "  << bulan << " " << tahun << " " << endl;
}

int main(){
    printDate(5, 12, 2026);
    printDate(7, "July", 2025);
}
*/

//Activity 4
int fact(int f) {
    if (f <= 1) {
        return 1;
    }else {
        return f * fact(f-1);
    }
}

int main() {
    int result = fact(5) + fact(4);
    cout << "The result is " << result << endl;
}

