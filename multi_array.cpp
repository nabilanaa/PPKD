#include <iostream>
using namespace std;

int main() {
    string letters[2][4] = {
        {"A", "B", "C", "D"},
        {"E", "F", "G", "H"}
    };

    for (int j = 0; j < 4; j++) {
        for (int i = 0; i < 2; i++){
            cout << letters[i][j] << "\t";
        }
        cout << endl;
    }


    // logika untuk menampilkan semua data
    // perulangan luar dan perulangan dalam

    /*
        cout << letters[0][1];
        cout << letters[0][2];
        cout << letters[0][3];
        cout << letters[0][4];
        cout << letters[1][0];
    */


}