#include <iostream>
using namespace std;

int main() {
    char numbers[101];

    numbers[0] = 'X';
    numbers[1] = 'X';

    for (int i = 2; i <= 100; i++) {
        numbers[i] = '?';
    }
}


// int hitung(int n) {
// if (n == 0){
// return 1;
// }
// return n*hitung(n - 1);
// }
// int main() {
// cout << hitung(4);
// return 0;
// }

// int hitung(int a[], int n) {
//     if (n == 0){
//     return 1;
//     }
//     return n*hitung(n - 1);
// }

// int main() {
//     cout << hitung(4);
//     return 0;
// }
    // int a = 7;
    // double b = 2.5;
    // char C = 'A';

    //     if (a > 5){
    //         cout << C;
    //     }

    //     if (b > 2){
    //         cout << "C";
    //     }else 
    //         cout << "B";

    // return 0;

    // int i = 1;
    // int hasil = 0;
    //     while (i <= 5) {
    //     hasil += i;
    //     i += 2;
    //     }
    // cout << hasil;

    // for(int i=1; i<=5; i++){
    //     if (i % 2 == 0)
    //     cout << i;
    //     }

    // int x = -2147483648;
    // cout << abs(x);

