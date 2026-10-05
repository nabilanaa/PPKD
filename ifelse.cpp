#include <iostream>
using namespace std;

int main()
{
    /*
    int x = 5;
    int y = 10;
    if (x > y) {
        cout << "x is greater than y";
    }else {
        cout << "x is less than y";
    }
    */


    //else if
    //mempunyai kondisi lebih dari satu

    int time;
    cout << "Enter time (0-24)";
    cin >> time;
    if (time<12) {
        cout << "Good Morning!";
    }else if (time<18) {
        cout << "Good Afternoon!";
    }else {
        cout << "Good Evening";
    }
}



// harus berbunyi benar atau salah
// hanya mau mengeksekusi jika x lebih besar dari y
// jika if nya salah maka yang ditampilakan bagian else

