#include <iostream>
using namespace std;

int decimalToBinary(int decimal) {
    int binary = 0;
    int place = 1;

    while (decimal > 0) {
        int remainder = decimal % 2;
        binary = binary + remainder * place;
        decimal = decimal / 2;
        place = place * 10;
    }

    return binary;
}

int binaryToDecimal(int binary) {
    int decimal = 0;
    int place = 1;

    while (binary > 0) {
        int digit = binary % 10;
        decimal = decimal + digit * place;
        binary = binary / 10;
        place = place * 2;
    }

    return decimal;
}

int main() {
    int option;
    int repeat = 1;

    while (repeat == 1) {

        cout << "[1] Decimal to binary" << endl;
        cout << "[2] Binary to decimal" << endl;

        cout << "Input your option: ";
        cin >> option;

        if (option == 1) {
            int decimal;

            cout << "Input your decimal: ";
            cin >> decimal;

            cout << "Your binary is: "
                 << decimalToBinary(decimal) << endl;
        }
        else if (option == 2) {
            int binary;

            cout << "Input your binary: ";
            cin >> binary;

            cout << "Your decimal is: "
                 << binaryToDecimal(binary) << endl;
        }
        else {
            cout << "Invalid option!" << endl;
        }

        cout << "Repeat? [0:No/1:Yes]: ";
        cin >> repeat;

        cout << endl;
    }

    cout << "Program ends" << endl;

    return 0;
}