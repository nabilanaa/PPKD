#include <iostream>
using namespace std;

int main()
{
    int number = 341;
    int tensAndOnes = number%100;
    int middle = tensAndOnes/10;

    cout << "The middle digit of " << number << " is " << middle << endl;
}