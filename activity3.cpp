#include <iostream>
using namespace std;

int main() 
{
    int password;
    const int pass = 1234;
    cout << "Password: ";
    cin >> password;
    if (password == pass) {
        cout << "Paasword match!";
    }else {
        cout << "Password does not match!";
    }
}