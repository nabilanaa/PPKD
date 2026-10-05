#include <iostream>
using namespace std;

int main()
{
    int number = 341;
    int ratus = number/100;
    int puluh = number%100/10;
    int satuan = number%100%10;
    int total = ratus + puluh + satuan;

    cout << "Total Angka dari " << number << " adalah " << total << endl ;

}
