#include <iostream>
using namespace std;

int main() 
{
    bool  isMember;
    int memberid, bookid;
    string name, title;
    double discount, total_price;
    int price, cash, change;
    cout << "Welcome to the Book Store!" << endl;
    cout << "Are you a member? (YES = 1, NO = 0): ";
    cin >> isMember;
    if (isMember){
        cout << "Enter Member ID: ";
        cin >> memberid;

        /*if (memberid == 1) {
            name = "Ani";
        }else if (memberid == 2) {
            name = "Budi";
        }else if (memberid == 3){
            name = "Wati";
        }else {
            name = "Guest";
        }*/

        switch (memberid) {
            case 1:
                name = "Ani";
                break;
            case 2:
                name = "Budi";
                break;
            case 3:
                name = "Wati";
                break;
        }

        discount = 0.15;

    }else {
        name = "Guest";
        discount = 0.05;
    }

    cout << "Enter ID buku: ";
    cin >> bookid;

    /*if (bookid == 1) {
        title = "Harry Poter",
        price = 250000;
    }else if (bookid == 2) {
        title = "Algorithm",
        price = 85000;
    }else if (bookid == 3) {
        title = "Calculus",
        price = 130000;
    }else if (bookid == 4) {
        title = "Sherlock Holmes",
        price = 270000;
    }else if (bookid == 5) {
        title = "Supernova",
        price = 180000;
    }else {
        cout << "Invalid ID Book";
    }*/
   

    switch (bookid) {
        case 1 :
            title = "Harry Poter",
            price = 250000;
            break;
        case 2:
            title = "Algorithm",
            price = 85000;
            break;
        case 3:
            title = "Calculus",
            price = 130000;
            break;
        case 4:
            title = "Sherlock Holmes",
            price = 270000;
            break;
        case 5:
            title = "Supernova",
            price = 180000;
            break;
    }

    total_price = price - (price * discount);

    cout << endl;

    cout << name << " is buying " << title << " for " << total_price << " IDR" << endl;

    //pembayaran

    cout << "Insert cash: ";
    cin >> cash;

    if(cash < total_price) {
        cout << "Insufficien money!" << endl;

    }else {
        change = cash - total_price;

        cout << "Money given : " << cash << " , change: " << change << endl;

        cout << "Thank you for shopping with us!" << endl;
    }
}