#include <iostream>
#include <stdexcept>
using namespace std;




int main() {
    int pembilang = 5; 
    cout << "pembilang: " << pembilang << endl; 
    int penyebut = 0; 
    cout << "penyebut: " << penyebut << endl;
    int hasil = pembilang / penyebut;
    cout << "Hasil: " << hasil << endl;
}














// int main() {
//     int pembilang = 5;
//     int penyebut = 0;
//     int hasil = pembilang / penyebut; // ini akan menimbulkan error karena pembagian dengan 0
//     cout << "Hasil: " << hasil << endl;
// }

// int main() {
//     try {
//         int harga = -10000;
//         if (harga < 0) {
//             throw invalid_argument("Harga barang tidak boleh negatif!");
//         }
//         cout << "Harga barang: " << harga;
//     }
//     catch (invalid_argument &e) {
//         cout << "Error: " << e.what();
//     }
//     return 0;
// }


// #include <iostream>
// #include <stdexcept>
// using namespace std;

// int main() {
//     try {
//         int umur = 15;
//         if (umur < 18) {
//             throw logic_error("Umur belum memenuhi syarat!");
//         }
//         cout << "Akses diterima.";
//     }
//     catch (logic_error &e) {
//         cout << "Error: " << e.what();
//     }
//     return 0;
// }



// #include <iostream>
// #include <vector>
// using namespace std;

// int main() {
//     vector<int> numbers = {10, 20, 30};
//     cout << "Program part A" << endl;
//     try {
//         cout << "Program part B" << endl;
//         int value = numbers.at(2);
//         cout << "Value: " << value << std::endl;
//         cout << "Program part C" << endl;
//     }
//     catch (const std::out_of_range& e) {
//         cerr << "Error: Index was out of bounds!" << std::endl;
//         cerr << "Details: " << e.what() << std::endl;
//     }
//     cout << "Program part D" << endl;
// }



// kode probelmatik nya di try, nanti dihandel sama catch
// at udah ada throw nya



// int main() {
//     cout << "Program part A" << endl;
//     int pembilang = 5;
//     int penyebut = 5;
//     cout << "Program part B" << endl;
//     try {
//         cout << "Program part C" << endl;
//         if (penyebut == 0) {
//             cout << "Program part D" << endl;
//             throw runtime_error("Division by zero!");
//         }
//         cout << "Program part E" << endl;
//         int hasil = pembilang / penyebut;
//         cout << "Hasil: " << hasil << endl;
//     }
//     catch (runtime_error& e) {
//         cerr << "Expetion found!!!" << e.what() << endl;
//     }
//     cout << "Program part F" << endl;
// }


// cexeption : digunakan untuk menangkap area program yang bebrpotensi problemmatik, 
// lalu diselesaikan dengan tidak ditampilkan lalu dilanjutkan proses berikutnya 