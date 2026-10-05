#include <iostream>
using namespace std;

int main() {
    /*int number;
    cout << "Enter a number: ";
    cin >> number;

    for (int i = 1; i <= number; i++) {
        if ( i == 4) {
            continue;
        }
        cout << i << "\t";
    }*/

    //break digunakan untuk menghentikan looping.
    //continue = abaikan bagian 4 lalu melanjutkan perulangan

    //Array
    // bisa menyimpan data yg banyak sekaligus tapi tipe datanya sama.
    // [0] index 
    // selalu dimuali dari angka 0

    /*string member[3] = {"Ani", "Budi", "Wati"};
    cout << member[2];*/

    /*string member[3];
    member[0] = "Ani";
    member[1] = "Budi";
    member[2] = "Wati";
    cout << member[2];*/

    // menampilan semua member
    // pakai index
    /*string member[3] = {"Ani", "Budi", "Wati"};
    for (int i = 0; i < 3; i++) {
        cout << member[i] << endl;
    }*/

    //menelusuri isi array, tidak merujuk menggunakan index
    // langsung menampilkan isinya
    /*string member[3] = {"Ani", "Budi", "Wati"};
    for (string m:member) {
        cout << m << endl;
    }*/
   
    //activity 2
    /*int numbers[5] = {10, 20, 30, 40, 50};
    int sum = 0;

    for (int n:numbers) {
        sum += n;
    }
    cout << sum;

    for (int i = 0; i < 5; i++) {
        sum += numbers[i];
    }

    cout << sum;
    */

    string members[5] = {"Ani", "Budi", "Wati", "Iwan", "Santi"};
    bool isMember;
    int memberID;
    string name;
    int entranceFee;

    //data initiation
    string title[5] = {"Harry Potter", "Algorithm", "Calculus", "Sherlock Holmes", "Supernova"};
    int price[5] = {250000, 85000, 130000, 270000, 180000};
    bool available[5] = {true, true, false, true, true}; 
    int bookID;
    int total;

    cout << "Welcome to the book store!" << endl;
    cout << "Are you a member? (1 = YES, 0 = NO ): " ;
    cin >> isMember;

    if (isMember) {
        cout << "Enter MemberID (0-4): ";
        cin >> memberID;
        name = members[memberID];
        entranceFee = 0;
    } else {
        entranceFee = 1000;
        name = "Guest";
    }
    cout << endl;
    cout << "Welcome " << name << ", your entrance fee is " << entranceFee << " rupiah" << endl;
    cout << endl;

    cout << "Below are available books: " << endl;
    for (int i = 0; i < 5; i++) {
        if (available[i] == false) {
            continue;
        }
        cout << "Book ID " << i << ", title " << title[i] << ", price " << price[i] << endl; 
    }

    cout << endl;
    //inquiry bookID
    cout << "Select book ID: ";
    cin >> bookID;

    total = entranceFee + price[bookID];
    cout << "Your selected book is " << title[bookID] << ", with a total price of " << total << endl;

}