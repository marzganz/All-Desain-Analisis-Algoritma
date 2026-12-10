#include <iostream>
using namespace std;

int main() {
    double pendapatan;
    int tanggungan;

    cout << "=== SELEKSI PENERIMA BANSOS ===" << endl;
    cout << "Masukkan pendapatan per bulan: Rp";
    cin >> pendapatan;

    cout << "Masukkan jumlah tanggungan: ";
    cin >> tanggungan;

    if (pendapatan < 0 || tanggungan < 0) {
        cout << "Data yang dimasukkan tidak valid." << endl;
    } else if ((pendapatan <= 3000000 && tanggungan >= 3)
               || pendapatan <= 2000000) {
        cout << "Status: Layak menerima bansos." << endl;
    } else {
        cout << "Status: Tidak layak menerima bansos." << endl;
    }

    return 0;
}
