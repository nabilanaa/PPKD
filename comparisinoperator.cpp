#include <iostream>
using namespace std;

int main()
{
    /*cout << (5 < 3);
    cout << (5 > 3);
    cout << (5 <= 3);
    cout << (5 >= 3);
    cout << (5 == 3);
    cout << (5 != 3);*/

    //perbandingan data satu demgam data lain (true = 1, false = 0)
    // == sama dengan dan hanya digunakan untuk angka
    // != tidak sama dengand

    bool var_true = true;
    bool var_false = false;
    
    cout << (var_true && var_true); 
    cout << (var_true || var_false); 

    // && = dan AND -> operasi AND benar jika 22 benar
    // || = atau OR -> operasi OR benar jika 22 nya benar atau salah 1 nya benar, salah jika 22 nya salah
}