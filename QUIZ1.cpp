#include <iostream>
using namespace std;

int main()
{
    double height = 12, radius = 7.2;
    const double pi = 3.14159;
    double volume = 1.0/3.0 * pi * pow(radius,2) * height;

    cout << "A cone's volume is " << volume << endl;
}
