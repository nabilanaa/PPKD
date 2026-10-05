#include <iostream>
using namespace std;

int main()
{
    int points;
    cout << "Input Points (0-100): ";
    cin >> points;
    if (points < 0 || points > 100) {
        if (points <= 20) {
            cout << "Score = E";
        }else if (points <= 40) {
            cout << "Score = D";
        }else if (points <= 60) {
            cout << "Score = C";
        }else if (points <= 80) {
            cout << "Score = B";
        }else {
            cout << "Score = A";
        }
    }else {
        cout << " Points our of scope";
    }
}