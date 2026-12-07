#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<string> animals;

    animals.push("Cat");
    animals.push("Dog");
    animals.push("Ant");

    animals.pop();

    cout << animals.size();
}