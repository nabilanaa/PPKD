#include <iostream>
using namespace std;

int main() {
    int number;
    int total = 0;
    bool again = 1;
    while (again) {
        cout << "Input your number: ";
        cin >> number;

        total = total + number;

        cout << "Curent total: " << total << endl;
        cout << "Input again [1 = YES, 0 = NO]? ";
        cin >> again;

        cout << endl;
    }

    cout << "The final total = " << total << endl;

    return 0;


}