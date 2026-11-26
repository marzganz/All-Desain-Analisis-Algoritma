#include <iostream>
using namespace std;

int main() {
    string status;
    double totalBelanja, diskon, totalBayar;

    cout << "=== PROGRAM DISKON BELANJA ===" << endl;
    cout << "Masukkan status (Member/Non-Member): ";
    cin >> status;

    cout << "Masukkan total belanja (Rp): ";
    cin >> totalBelanja;

    if (totalBelanja < 0) {
        cout << "Total belanja tidak valid." << endl;
    } else if (status == "Member" || status == "member") {
        if (totalBelanja > 500000) {
            diskon = 0.20;
        } else {
            diskon = 0.10;
        }
        totalBayar = totalBelanja - (totalBelanja * diskon);

        cout << "Diskon: " << diskon * 100 << "%" << endl;
        cout << "Potongan harga: Rp" << totalBelanja * diskon << endl;
        cout << "Total bayar: Rp" << totalBayar << endl;

    } else if (status == "Non-Member" || status == "non-member") {
        if (totalBelanja > 300000) {
            diskon = 0.05;
        } else {
            diskon = 0;
        }
        totalBayar = totalBelanja - (totalBelanja * diskon);

        cout << "Diskon: " << diskon * 100 << "%" << endl;
        cout << "Potongan harga: Rp" << totalBelanja * diskon << endl;
        cout << "Total bayar: Rp" << totalBayar << endl;

    } else {
        cout << "Status pelanggan tidak valid." << endl;
    }
    return 0;
}