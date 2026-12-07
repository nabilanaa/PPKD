#include <iostream>
#include <set>
#include <map>
using namespace std;

int main(){
    // set<string> phoneticAlphabet = {"Bravo", "Delta", "Alpha", "Charlie"};

    // for (string p : phoneticAlphabet) {
    //     cout << p << "\n";
    // }

    // set<int> numbers = {5, 1, 3, 2, 4};

    // for (int p : numbers) {
    //     cout << p << "\n";
    // }

    // set<string> phoneticAlphabet = {"Bravo", "Delta", "Alpha", "Bravo", "Charlie", "Alpha"};

    // for (string p : phoneticAlphabet) {
    //     cout << p << "\n";
    // }

    // set kakan mengurutkan asc
    // ketika double maka akan diringkas


    // map : setaip elemen punya pasangan
    // kesamaan dengan set yaitu bisa mengurutkan secara asc

    // map<string, int> menu = {{ "Tahu", 2000}, {"Ayam", 8000}, {"Sambal bawang", 1000}};
    
    // cout << "Harga Tahu adalah: " << menu["Tahu"] << "\n";

    // menu["Ayam"] = 9000;
    // cout << "Ayam berubah harga menjadi: " << menu["Ayam"] << "\n";

    // for (pair<const string, int> m : menu) {
    //     cout << "Harga dari " << m.first << " adalah " << m.second << " Rupiah" << "\n";
    // }

    // for (auto m : menu) {
    //     cout << "Harga dari " << m.first << " adalah " << m.second << " Rupiah" << "\n";
    // }


    //iterators
    // alat bantu untuk menelusuri data set tapi hanya menunjuk aja

    
    set<string> phoneticAlphabet = {"Bravo", "Delta", "Alpha", "Bravo", "Charlie", "Alpha"};

    set<string>::iterator it;
    for (it = phoneticAlphabet.begin(); it != phoneticAlphabet.end(); ++it) {
         cout << *it << "\n";
    }

    set<string>::reverse_iterator rit;
    for (rit = phoneticAlphabet.rbegin(); rit != phoneticAlphabet.rend(); ++rit) {
         cout << *rit << "\n";
    }

    

}