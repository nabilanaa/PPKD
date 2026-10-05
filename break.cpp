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
    
    //Jadi dengan continue, semua angka dari 1 sampai number akan tercetak kecuali angka 4

    /*string member[3] = {"Ani", "Budi", "Wati"};
    for (int i = 0; i < 3; i++) {
        cout << member[i] << endl;
    }*/

    /*string member[3] = {"Ani", "Budi", "Wati"};
    for (string m:member){
        cout << m << endl;
    }*/

    /*int numbers[5] = {10, 20, 30, 40, 50};
    int sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += numbers[i];
    }

    cout << "sum = " << sum << endl;*/

    string members[5] = {"Ani", "Budi", "Wati", "Iwan", "Santi"};
    bool isMember;
    int memberID, entranceFee;
    string name;
    string title[5] = {"Harry Potter", "Algorithm", "Calculus", "Sherlock Holmes", "Supernova"};
    int price[5] = { 250000, 85000, 130000, 270000, 180000};
    bool avaliable[5] = {true, true, false, true, true};
    int bookID, total;

    cout << "Welcome to the Book Store!" << endl;
    cout << "Are you a member? (YES = 1, NO = 0): ";
    cin >> isMember;
    if (isMember) {
        cout << "Enter memberID (0-4): ";
        cin >> memberID;
        name = members[memberID];
        entranceFee = 0;
    } else {
        name = "Guest";
        entranceFee = 1000;
    }
    cout << "Welcome " << name << ", your entrance fee is " << entranceFee << " rupiah" << endl;
    cout << endl;

    cout << "Below are available books: " << endl;
    for (int i = 0; i < 5; i++) {
        if (avaliable[i] == false) {
            continue;
        }
        cout << "Book ID " << i << ", title " << title[i] << ", price " << price[i] <<endl;  
    }
    cout << endl;

    cout << "Select book ID: ";
    cin >> bookID;
    total = entranceFee + price[bookID];
    cout << "Your selected book is " << title[bookID] << ", with a total price of " << total << endl;
}