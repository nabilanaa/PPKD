#include <iostream>
using namespace std;

int main()
{
    double usd;
    cout << "USD: ";
    cin >> usd;
    const double nilai_tukar = 17845;
    double idr = usd * nilai_tukar;
    cout << usd << " USD" << " = " << idr << " IDR"; 
}
