#include <iostream>
#include <vector>
using namespace std;

// int main() {
//     vector<string> animals = {"Cat", "Dog", "Ant"};

//     animals.clear();

//     cout << animals.size();
// }

// 10 fungsi pada vector 

// 1 menambahkan dan perulangan elemen vector 

// void printData(vector<string> myData) {
//     for (int i = 0; i < myData.size(); i++) {
//        cout << myData[i] << " ";
//     }
// }

// int main() {
//     vector<string> animals = {"Cat", "Dog", "Ant"};

//     animals.push_back("Sheep");
//     printData(animals);
// }

// 2. Menghapus salah satu fungsi vector
// void printData(vector<string> myData) {
//     for (int i = 0; i < myData.size(); i++) {
//        cout << myData[i] << " ";
//     }
// }

// int main() {
//     vector<string> animals = {"Cat", "Dog", "Ant"};
//     cout << animals.size();
//     return 0;
// }

// int main() {
//     vector<string> animals = {"Cat", "Dog", "Ant"};

//     animals.pop_back();
//     printData(animals);
// }





// void printData(vector<string> myData) {
//     for (int i = 0; i < 3; i++) {
//         cout << myData[i] << " ";
//     }
// }

// int main() {
//     vector<string> animals = {"Cat", "Dog", "Ant"};
//     printData(animals);
// }


// int main() {
//     vector<string> animals = {"Cat", "Dog", "Ant"};
//     cout << animals[0] << endl;
//     cout << animals.at(0) << endl;

//     animals[1] = "Elephant";
//     cout << animals[1] << endl;

//     animals.at(2) = "Horse";
//     cout << animals.at(2) << endl;

// }

// dengan array kita sudah menentukan panjang arraynya, kalo ditambah gabisa, kalo di kurangi ttp bisa.
// vector : resixeable array

// int main() {
//     int angka = 10;
//     int& refAngka = angka; 
//     cout << "angka: " << angka << endl;
//     cout << "referensi angka: " << refAngka << endl;
//     cout << "memory address angka: " << &angka << endl;
//     cout << "memory addres referensi angka: " << &refAngka << endl;

//     int* memAngka = &angka;
//     cout << "memory addres angka: " << memAngka << endl;

//     cout << "angka: " << memAngka << endl;
// }



// enum Makanan {
//         NASI_PUTIH = 3,
//         NASI_GORENG,
//         NASI_KUNING,
//         TEMPE = 13,
//         TELUR, 
//         AYAM
//     };

// string MakananToString(Makanan m) {
//     switch (m)
//     {
//     case 3: return "Nasi putih";
//         break;
    
//     case NASI_GORENG: return "Nasi goreng";
//         break;

//     case NASI_KUNING: return "Nasi kuning";
//         break;

//     case 13 : return "Tempe";
//         break;
    
//     case TELUR : return "Telur";
//         break;
    
//     case AYAM : return "Ayam";
//         break;

//     default: return "Makanan tidak dikenal";
//         break;
//     }
// }
// int main() {
//     enum Makanan pesanan;
//     pesanan = TELUR;
//     cout << MakananToString(pesanan);
// }

 // enum hanya kalimat yg dikasih angka
    //outputnya 4 karna telur itu ada di nomor 4 (dimulai dari 0, 1, 2, 3, 4)
    // kenapa oututnya 57? karna telur itu jumlah/nilainya 57
    // kenapa outputnya 7? karna indexnya diurutkan dari 3