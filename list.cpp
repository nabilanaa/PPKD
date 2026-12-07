#include <iostream>
#include <list>
using namespace std;

int main() {
    list<string> animals = {"Cat", "Dog", "Ant"};

    animals.clear();

    cout << animals.size();
}