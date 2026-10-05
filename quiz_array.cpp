#include <iostream>
using namespace std;

int main() {
    bool available[5][6];
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 6; j++) {
            available[i][j] = true;
        }
    }

    int repeat = 1;
    while (repeat == 1) {
        cout << "Welcome to the movie booking system\n" << endl;
        cout << "Seatmap:" << endl;
        
        cout << "  0 1 2 3 4 5" << endl;
        
        for (int i = 0; i < 5; i++) {
            cout << i << " ";
            for (int j = 0; j < 6; j++) {
                if (available[i][j]) {
                    cout << "- ";
                } else {
                    cout << "v ";
                }
            }
            cout << endl;
        }
        cout << endl;

        int row, col;
        cout << "Select row number: ";
        cin >> row;
        cout << "Select column number: ";
        cin >> col;
        cout << endl;
        
        if (!available[row][col]) {
            cout << "Sorry, the seat is occupied" << endl;
        } else {
            available[row][col] = false;
            cout << "You have purchased seat [" << row << "," << col << "]" << endl;
        }

        cout << "Select seat again (1/0)? ";
        cin >> repeat;
        cout << endl;
    }

    cout << "Cashier closed, movie will start soon!" << endl;

    return 0;
}