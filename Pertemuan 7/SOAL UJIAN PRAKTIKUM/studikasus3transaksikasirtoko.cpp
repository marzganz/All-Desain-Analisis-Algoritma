#include <iostream>
#include <string>
using namespace std;

struct Barang {
    string nama;
    int harga;
    int jumlah;
};

int main() {
    Barang data[100];
    int n;

    cout << "Masukkan jumlah barang: ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Jumlah barang tidak valid!";
        return 0;
    }

    long long totalBelanja = 0;

    for (int i = 0; i < n; i++) {

        cout << "\nBarang ke-" << i + 1 << endl;

        cout << "Nama barang: ";
        getline(cin >> ws, data[i].nama);

        cout << "Harga barang: Rp ";
        cin >> data[i].harga;

        cout << "Jumlah barang: ";
        cin >> data[i].jumlah;

        if (data[i].harga < 0 || data[i].jumlah < 0) {
            cout << "Data harga atau jumlah tidak valid!";
            return 0;
        }

        totalBelanja += (long long)data[i].harga * data[i].jumlah;
    }

    double diskon = 0;

    if (totalBelanja > 1000000) {
        diskon = 0.15;
    } else if (totalBelanja > 500000) {
        diskon = 0.10;
    }

    long long potongan = totalBelanja * diskon;
    long long totalBayar = totalBelanja - potongan;

    cout << "\n========== STRUK BELANJA ==========\n";

    for (int i = 0; i < n; i++) {
        cout << data[i].nama
             << " x " << data[i].jumlah
             << " = Rp "
             << (long long)data[i].harga * data[i].jumlah
             << endl;
    }

    cout << "-----------------------------------\n";
    cout << "Total belanja: Rp " << totalBelanja << endl;
    cout << "Diskon: " << diskon * 100 << "%" << endl;
    cout << "Potongan: Rp " << potongan << endl;
    cout << "Total bayar: Rp " << totalBayar << endl;

    long long pembayaran;

    cout << "\nMasukkan pembayaran: Rp ";
    cin >> pembayaran;

    if (pembayaran < totalBayar) {
        cout << "Uang pembayaran kurang Rp "
             << totalBayar - pembayaran << endl;
        return 0;
    }

    long long kembalian = pembayaran - totalBayar;

    cout << "\nKembalian: Rp " << kembalian << endl;

    int pecahan[7] = {
        100000, 50000, 20000, 10000,
        5000, 2000, 1000
    };

    cout << "\nRincian uang kembalian:\n";

    for (int i = 0; i < 7; i++) {

        int jumlah = kembalian / pecahan[i];

        if (jumlah > 0) {

            cout << "Rp " << pecahan[i]
                 << " : " << jumlah << " lembar" << endl;

            kembalian = kembalian % pecahan[i];
        }
    }

    if (kembalian > 0) {
        cout << "Sisa yang tidak tersedia dalam pecahan: Rp "
             << kembalian << endl;
    }

    return 0;
}