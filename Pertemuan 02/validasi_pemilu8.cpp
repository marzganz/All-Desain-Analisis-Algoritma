#include <iostream>
using namespace std;

int main() {
    int usia;
    cout << "---------------------- Program Validasi Pemilu ---------------------" << endl;
    cout << "Syarat untuk memilih dalam pemilu adalah berusia 17 tahun atau lebih" << endl;
    cout << "--------------------------------------------------------------------" << endl;

    cout << "Masukkan usia Anda: "; 
    cin >> usia;
    
    if (usia >= 17) {
        cout << "Anda sudah memenuhi syarat untuk memilih dalam pemilu." << endl;
    } else {
        cout << "Anda belum cukup usia untuk memilih dalam pemilu." << endl;
    }
    return 0;
}