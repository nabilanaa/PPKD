#include <iostream>
#include <vector>
#include <map>

using namespace std;

vector<char> alphabet;
vector<char>upperAlphabet;
map<char, int> charToInt;

void initiateVariable() {
    int index = 0;
    for (char ch = 'a'; ch <= 'z'; ++ch) { //perulangan dari hrurf a sampai huruf z
        alphabet.push_back(ch); //menamasukan huruf ke dalam vector
        charToInt[ch] = index; //memasangkan huruf dengan angka indeksnya di dalam map, misal key nya a dan value nya 0
        index++; // angka indeks ditambah 1 setiap kali perulangan.
    }

    // Huruf kapital juga bisa di enkripsi
    //kodenya sama seperti yang atas, bedanya hanya huruf besar dan kecil saja

    index = 0;
    for (char ch = 'A'; ch <= 'Z'; ++ch) {
        upperAlphabet.push_back(ch);
        charToInt[ch] = index;
        index++;
    }
}

string encrypt(string inputText, int shiftChar = 2) { //membuat fungsi bernama encrypt
    string outputText = "";
    for (char ch : inputText) { //program akan membaca text satu per satu.
        if (charToInt.count(ch) == 1) { //jika hurufnya ada maka count() nya 1
            int oldIndex = charToInt[ch]; //mengambil huruf asli
            int newIndex = (oldIndex + shiftChar) % 26; // Menghitung index baru setelah huruf ditambah 2 atau digeser 2 posisi
            char newCh;

            if (ch >= 'A' && ch <= 'Z') {
                newCh = upperAlphabet[newIndex];
            } else {
                newCh = alphabet[newIndex];
            }
            // Kalau huruf yang dibaca adalah huruf kapital, ambil dari upperAlphabet.
            //Kalau huruf kecil, ambil dari alphabet.

            outputText += newCh; //Memasukkan huruf hasil enkripsi ke dalam variable outputText
        } else {
            outputText += ch; //kalau hurufnya bukan alphabet karakternya tetapi dimasukan, contohnya spasi
        }
        
    } 
    return outputText; //mengembalikan hasilm text yang sudah di enkripsi
}

int main() {
    initiateVariable(); //mengisi vector dan map dengan alfabet.
    string inputText = "Felix memiliki 7 kucing, bernama Zebra, Adiz, dan Yuyun."; // menentukan tulisan yang ingin dienkripsi.
    cout << "input text: " << inputText << endl; // menampilkan tulisan asli
    cout << "encrypted text: " << encrypt(inputText) << endl; //memanggil fungsi encrypt() dan menampilkan hasilnya.
}