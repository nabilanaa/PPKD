#include <iostream>
using namespace std;

int main() {
    //activity 1

    /*int day;
    string today;
    cout << "Enter today's day [1-7]: ";
    cin >> day;

    switch (day){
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
        break;
    }

    cout << "Today is " << today;
    */

    // if else adakn berhenti ketika datanya ditemukan
    // switch case konsepnya sama kaya if else
    // break agar berhenti.
    // default menamping yang tidak ditampung di case

    int x = 5;
    cout << x << endl;
    x++;
    cout << x << endl;
    cout << (x += 1) << endl;
    cout << (x += 2) << endl;
    cout << (x *= 3) << endl;
    cout << (x /= 9) << endl;

    // x++ == x + 1 lalu x nya diupdate
    // y += 1 == jadi nanti y + satu terus y nya diupdate
    // hanya mempersingkat 

}


