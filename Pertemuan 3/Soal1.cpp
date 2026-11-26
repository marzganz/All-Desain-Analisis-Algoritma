#include <iostream>
using namespace std;

int main() {
    float beratBadan, tinggiBadan, imt;
    char jenisKelamin;
    bool member;

    cout << "=== PROGRAM MENGHITUNG IMT / BMI ===" << endl;
    cout << "Masukkan berat badan (kg): ";
    cin >> beratBadan;
    cout << "Masukkan tinggi badan (cm): ";
    cin >> tinggiBadan;
    cout << "Masukkan jenis kelamin (L/P): ";
    cin >> jenisKelamin;
    cout << "Apakah Anda member? (1 = Ya, 0 = Tidak): ";
    cin >> member;

    // Menghitung IMT
    imt = beratBadan / ((tinggiBadan / 100) * (tinggiBadan / 100));

    cout << "\n=== HASIL ===" << endl;
    cout << "Berat badan    : " << beratBadan << " kg" << endl;
    cout << "Tinggi badan   : " << tinggiBadan << " cm" << endl;
    cout << "Jenis kelamin  : " << jenisKelamin << endl;
    cout << "Status member  : " << boolalpha << member << endl;
    cout << "Nilai IMT      : " << imt << endl;

    if (imt < 18.5) {
        cout << "Kategori       : Berat badan kurang" << endl;
    }
    else if (imt < 25) {
        cout << "Kategori       : Normal" << endl;
    }
    else if (imt < 30) {
        cout << "Kategori       : Berat badan berlebih" << endl;
    }
    else {
        cout << "Kategori       : Obesitas" << endl;
    }

    return 0;
}
