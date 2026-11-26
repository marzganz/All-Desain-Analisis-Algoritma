#include <iostream>
using namespace std;

int main() {
    int pecahan[7] = {
        100000, 50000, 20000, 10000,
        5000, 2000, 1000
    };

    int kembalian;
    int totalLembar = 0;

    cout << "Masukkan jumlah kembalian: Rp ";
    cin >> kembalian;

    if (kembalian < 0 || kembalian % 1000 != 0) {
        cout << "Jumlah kembalian tidak valid!";
        return 0;
    }

    cout << "\nRincian Uang Kembalian:\n";

    for (int i = 0; i < 7; i++) {
        int jumlah = kembalian / pecahan[i];

        if (jumlah > 0) {
            cout << "Rp " << pecahan[i]
                 << " : " << jumlah << " lembar" << endl;

            kembalian = kembalian % pecahan[i];

            totalLembar += jumlah;
        }
    }
    cout << "\nTotal lembar uang: "
         << totalLembar << endl;

    return 0;
}