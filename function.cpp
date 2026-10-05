#include <iostream>
using namespace std;

/*void sayHello(string name, int number) {
    cout << "Hello, good morning " << name << endl;
    cout << "You have selected number " << number << endl << endl;
}

int main() {
    sayHello("Ani", 5);
    sayHello("Budi", 9);
    sayHello("Wati", 11);
}
    */

//default value
// default value dipakai untuk parameter yang paling belakang, tidak boleh di depan atau di tengah

/*int rectangleArea(int width, int length) {
    return width * length;
}

int main() {
    int rect = rectangleArea(5, 4);
    cout << rect;
}
*/


//OVERLOADING
// bisa memiliki nama variable yang sama dan fungsinya juga sama

/*int sumNumbers(int num1, int num2) {
    return num1 + num2;
}

int sumNumbers(int num1, int num2, int num3) {
    return num1 + num2 + num3;
}

int main() {
    cout << sumNumbers(4, 5) << endl;
    cout << sumNumbers(4, 5, 6) << endl;
}
*/

//Variable scope

/*int x = 5;

void printX() {
    int x = 7;
    cout << "x inside function = " << x << endl;
}

int main() {
    cout << "x global = " << x << endl;
    printX();
}
    */

//Recursion : memanggil dirinya sendiri
//polanya dibalik 
//Beerhenti memanggil dirinya sendiri 

/*int sum(int number){
    if (number > 0) {
        cout << number << "\t";
        return number + sum(number - 1);
    }
    else {
        return 0;
    }
}

int main() {
    sum(5);
}
*/

//STRUCT

int main(){
    struct student {
        string fullName;
        int niu;
        char gender;
    };

    student bila;
    bila.fullName = "Nabila Nur Azizah";
    bila.niu = 585659;
    bila.gender = 'F';

    cout << bila.fullName;

    student trplStudents[3];
    trplStudents[0].fullName="Rahul";
    trplStudents[0].niu=222222;
    trplStudents[0].gender='M';
}


