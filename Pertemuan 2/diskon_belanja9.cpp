#include <iostream>
using namespace std;

int main() {
    double totalBelanja, diskon = 0, totalBayar;
    
    cout << "=== Program Diskon Belanja ===" << endl;
    cout << "Belanja minimal Rp 100.000 untuk mendapatkan diskon 15%" << endl << endl;

    cout << "Masukkan total belanja: Rp "; 
    cin >> totalBelanja;
    
    if (totalBelanja >= 100000) {
        diskon = 0.15 * totalBelanja; // Diskon 15%
        cout << "Selamat! Anda mendapat diskon 15%." << endl;
    } else {
        cout << "Belanja kurang dari Rp 100.000, tidak ada diskon." << endl;
    }
    
    totalBayar = totalBelanja - diskon;
    cout << "Total yang harus dibayar: Rp " << totalBayar << endl;
    return 0;
}