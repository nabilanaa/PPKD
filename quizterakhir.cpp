#include <iostream>
using namespace std;

int decimalToBinary(int decimal) {
    int binary = 0;
    int place = 1;
    int sisa;

    while (decimal > 0) {
        sisa = decimal % 2;
        binary = binary + sisa * place;
        decimal = decimal / 2;
        place = place * 10;
    }

    return binary;

}
int binaryToDecimal(int binary) {
    int decimal = 0;
    int place = 1;
    int digit;

    while (binary > 0) {
        digit = binary % 10;
        decimal = decimal + digit * place;
        binary = binary / 10;
        place = place * 2;
    }
    return decimal;
}

int main() {
    int option;
    int repeat = 1;
    int decimal;
    int binary;
    while (repeat == 1){
        cout << "[1] Decimal to Binary" << endl;
        cout << "[2] Binary to Decimal" << endl;
        cout << "Input your option: ";
        cin >> option;

        if (option == 1) {
            cout << "Input your decimal: ";
            cin >> decimal;

            cout << "Your binary is: " << decimalToBinary(decimal) << endl;


        } else if (option == 2) {
            cout << "Input your binary: ";
            cin >> binary;

            cout << "Your decimal is: " << binaryToDecimal(binary) << endl;

        } else {
            cout << "Invalid Option!" << endl;
        }

        cout << endl;

        cout << "Repeat? [0:NO/1:YES]: " ;
        cin >> repeat;

        cout << endl;
    }
    
    cout << "Program ends" << endl;

    return 0;
}

/*int fibonacci(int n){
    if (n <= 1) {
        return n;
    }

    return fibonacci(n-1) + fibonacci(n-2);
}

int main() {
    int n;

    cout << "Input Number: ";
    cin >> n;

    cout << "Fibonacci sequence: " << endl;

    for (int i = 0; i < n; i++) {
        cout << fibonacci(i);

        if(i < n - 1) {
            cout << ", ";
        }
    }
    cout << endl;
    
}
*/