#include <iostream>
#include <set>
using namespace std;

int main() {
    set<int> numbers = {10, 20, 30};

    cout << numbers.count(20);

    return 0;
}