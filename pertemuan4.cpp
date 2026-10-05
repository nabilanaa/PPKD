#include <iostream>
using namespace std;

int main(){
    //activity 1
    /*int day;
    string today;
    cout << "Enter today's day [1 - 7]: ";
    cin >> day;

    switch (day) {
        case 1:
            today = "Monday";
            break;
        case 2:
            today = "Tuesday";
            break;
        case 3:
            today = "Wednesday";
            break;
        case 4:
            today = "Thursday";
            break;
        case 5:
            today = "Friday";
            break;
        case 6:
            today = "Saturday";
            break;
        case 7:
            today = "Sunday";
            break;
        default:
            today = "Invalid day";
    }

    cout << "Today is " << today << endl;*/
    //switch case digunakan untuk memilih berdasarkan pilihan pilihan/nilai tertentu
    //break digunakan supaya program menghentikan switch setelah menemukan case yang sesuai.

    int x = 5;
    cout << x << endl;
    x++;
    cout << x << endl;
    cout << (x += 1) << endl;
    cout << (x += 2) << endl;
    cout << (x *= 3) << endl;
    cout << (x /= 9) << endl;

    // += mengupdate x

    /*for (int i = 10; i >=3 ; i--) {
        cout << i << " ";
    }*/

    //activity 2 beetween number

    /*int num1, num2;
    cout << "Enter number1: ";
    cin >> num1;
    cout << "Enter number2: ";
    cin >> num2;

    for (int i = num1 + 1; i < num2; i++) {
        cout << i << " ";
    }*/

    //activity 3 even number between user's input
    /*int num1, num2;
    cout << "Enter number1: ";
    cin >> num1;
    cout << "Enter number2: ";
    cin >> num2;

    for (int i = num1 + 1; i < num2; i++) {
        if (i % 2 == 0) {
            cout << i << " ";
        }
    }*/

    //activity 4 

    /*int num1, num2;
    int sum = 0;
    cout << "Enter number1: ";
    cin >> num1;
    cout << "Enter number2: ";
    cin >> num2;

    for (int i = num1 + 1; i < num2; i++) {
        if (i % 2 == 0) {
            sum = sum + i;
        }
    }

    cout <<"Sum = " << sum << endl;*/

    /*for (int i = 1; i <= 3; i++) {
        for (int j = 1; j <= 5; j++) {
            cout << j << "\t";
        }
        cout << endl;
    }*/

    // \t = tab, memeberi jarak seperti tombol tab

    /*for (int i = 1; i <= 5; i++) {
        for (int j = i; j <= 7; j++) {
            cout << j << "\t";
        }
        cout << endl;
    }*/
    //mengganti j dengan i

    //while

    /*int i = 0;
    while (i <= 10) {
        cout << i << "\t";
        i += 3 ;
    }*/
   
    //activity 5 calculator

    /*int totalnumber;
    int number;
    int sum = 0;
    cout << "How many numbers? ";
    cin >> totalnumber;

    for (int i = 1; i <= totalnumber; i++) {
        cout << "Input your number: ";
        cin >> number;

        sum += number;
    }

    cout << "The total is " << sum << endl;*/

}