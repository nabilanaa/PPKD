#include <iostream>
using namespace std;

int main()
{
    double base, height;
    cout << "Base :";
    cin >> base;
    cout << "Height :"; 
    cin >> height;
    double area = 1.0/2.0 * base * height;
    cout << "Triangle area = " << area;
}