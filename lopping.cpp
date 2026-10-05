#include <iostream>
using namespace std;

int main() {
    /*for (int i = 10; i >= 3; i--) {
        cout << i << endl;
    }*/

    // i = 1 sebagai nilai awal;
    // i <= 5 mengontrol nilai terakhir;
    // i++ i tambah 1;
    // looping terus samopai i = 5

    //activity 2

    /*int num1, num2;
    cout << "Enter Number1: ";
    cin >> num1;
    cout << "Enter Number2: ";
    cin >> num2;

    for (int i = num1; i <= num2; i++) {
        cout << i << endl;
    }*/

    //activity 3
    /*int num1, num2;
    cout << "Enter Number1: ";
    cin >> num1;
    cout << "Enter Number2: ";
    cin >> num2;

    for (int i = num1 + 1; i < num2; i++) {
        if ( i % 2 == 0) {
            cout << i << endl;
        }
    }*/

    //activity 4

    /*int num1, num2;
    int sum = 0;
    cout << "Enter Number1: ";
    cin >> num1;
    cout << "Enter Number2: ";
    cin >> num2;

    for (int i = num1 + 1; i < num2; i++) {
        if ( i % 2 == 0) {
            sum = sum + i;
        }
    }

    cout << "Sum: " << sum << endl;*/

    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <=i; j++){
            cout << j << "\t";
        }
        cout << endl;
    }

    // \t digunakan untuk tab

}