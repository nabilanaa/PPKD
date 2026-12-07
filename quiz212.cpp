#include <iostream>
#include <vector>
using namespace std;

struct soal {
    string pertanyaan;
    string jawaban[4];
    char kuncijawaban;
    int skor;
};

int main() {
    cout << "Selamat Datang di QuizApp!" << endl;

    vector<soal> daftarSoal = {
        {
            "Apa yang dimaksud dengan perangkat lunak (software)?",
            {
                "Bagian fisik dari komputer",
                "Program yang dijalankan di komputer",
                "Data yang disimpan didalam komputer",
                "Jaringan Komputer"
            },
            'b', 50
        },
        {
            "Apa kepanjangan dari LAN?",
            {
                "Local Area Network",
                "Long Area Network",
                "Large Area Network", 
                "Linear Area Network"
            },
            'a', 50
        }
    };

    int totalSkor = 0;
    char jawaban;
    

     for (int i = 0; i < daftarSoal.size(); i++) {
        cout << "\nSoal " << i + 1 << endl;
        cout << daftarSoal[i].pertanyaan << endl;

        for (int j = 0; j < 4; j++) {
            cout << char('a' + j) << ". "
                 << daftarSoal[i].jawaban[j] << endl;
        }

        
        bool inputValid = true;

        try {
            cout << "Input Jawaban: ";
            cin >> jawaban;

            if (jawaban != 'a' && jawaban != 'b' &&
                jawaban != 'c' && jawaban != 'd') {
                throw invalid_argument("Input tidak valid, skor 0");
            }
        }
        catch (invalid_argument &e) {
            cout << "Error: " << e.what() << endl;
            inputValid = false;
        }

        if (inputValid) {
            if (jawaban == daftarSoal[i].kuncijawaban) {
                cout << "Jawaban benar!, skor "
                    << daftarSoal[i].skor << endl;

                totalSkor += daftarSoal[i].skor;
            }
            else {
                cout << "Jawaban salah!, skor 0" << endl;
            }
        }
    }

    cout << endl;
    cout << "TOTAL SKOR =  " << totalSkor << endl;

    return 0;
}

