#include <iostream>
using namespace std;

int main()
{
    double radius = 10, height = 40;
    const double pi = 22.0/7.0;
    double volume = pi * pow(radius,2) * height;

    cout << "A cylinder with radius 10cm and height 40cm has volume of " << volume << "cm cubic";

}


