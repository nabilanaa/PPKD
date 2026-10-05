#include <iostream>
using namespace std;

int main()
{
    int number;
    cout << "Number: ";
    cin >> number;
    int reminder = number % 2;
    if (reminder == 0) {
        cout << "even";
    }else {
        cout << "odd";
    }

}