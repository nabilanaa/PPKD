#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include <set>
#include <map>
using namespace std;

int main(){

    map<string, int> menu = {{ "Tahu", 2000}, {"Ayam", 8000}, {"Sambal bawang", 1000}};
    
    map<string, int>::iterator it;
        for (it = menu.begin(); it != menu.end(); ++it) {
            cout << it->first << " and " << it->second << "\n";
        }

    cout << "Reverse:" << "\n";

    map<string, int>::reverse_iterator rit;
        for (rit = menu.rbegin(); rit != menu.rend(); ++rit) {
            cout << rit->first << " and " << rit->second << "\n";
        }
}
    // set<string> phoneticAlphabet = {"Bravo", "Delta", "Alpha", "Bravo", "Charlie", "Alpha"};

    // set<string>::iterator it;
    // for (it = phoneticAlphabet.begin(); it != phoneticAlphabet.end(); ++it) {
    //      cout << *it << "\n";
    // }

    // cout << "Reverse:" << "\n";

    // set<string>::reverse_iterator rit;
    // for (rit = phoneticAlphabet.rbegin(); rit != phoneticAlphabet.rend(); ++rit) {
    //      cout << *rit << "\n";
    // }

    // deque<int> numbers = {5, 1, 3, 2, 4};

    // deque<int>::iterator it;
    // for (it = numbers.begin(); it != numbers.end(); ++it) {
    //     cout << *it << "\n";
    // }

    // cout << "Reverse:" << "\n";

    // deque<int>::reverse_iterator rit;
    // for (rit = numbers.rbegin(); rit != numbers.rend(); ++rit) {
    //     cout << *rit << "\n";
    // }

