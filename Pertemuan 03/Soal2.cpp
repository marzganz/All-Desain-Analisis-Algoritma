#include <iostream>
using namespace std;

int main() {
    unsigned int jumlahTransaksi;
    long long totalPendapatan;

    cout << "=== SISTEM TRANSAKSI KAFE ===" << endl;

    cout << "Masukkan jumlah transaksi: ";
    cin >> jumlahTransaksi;

    cout << "Masukkan total pendapatan (Rp): ";
    cin >> totalPendapatan;

    cout << "\n=== HASIL TRANSAKSI ===" << endl;
    cout << "Jumlah transaksi   : " << jumlahTransaksi << endl;
    cout << "Total pendapatan   : Rp " << totalPendapatan << endl;

    return 0;
}
