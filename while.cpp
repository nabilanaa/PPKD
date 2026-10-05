#include <iostream>
using namespace std;

int main(){
    // int i = 0;
    // while (i <= 10) {
    //     cout << i << "\t";
    //     i+=3 ;
    // }

    // bool again = 1;
    // while (again);
    //     int number;
    //     cout << "Enter Number: ";
    //     cin >> number;
    //     cout << number << endl;

    // cout << "Want to do it again? [1 = YES, 0 = NO]";
    // cin >> again;

    int totalnumber;
    int number;
    int sum = 0;
    cout << "How many numbers? ";
    cin >> totalnumber;

    int i = 1;
    while (i <= totalnumber) {
        cout << "Input your number: ";
        cin >> number;
        i++;
        sum += number;
    }
    cout << "The total is " << sum << endl;

    // for (int i = 1; i <= totalnumber; i++) {
    //     cout << "Input your number: ";
    //     cin >> number;

    //     sum += number;
    // }

    // cout << "The total is " << sum << endl;

}

// keunggulan while : bisa melakukan perulangan dengan jumlah yang dinamis

