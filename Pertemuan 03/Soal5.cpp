#include <iostream>
#include <string>
using namespace std;

struct ProdukKafe {
    string nama;
    double harga;
    bool tersedia;
};

int main() {
    ProdukKafe produk;

    cout << "=== DATA PRODUK KAFE ===" << endl;

    cout << "Masukkan nama produk: ";
    cin >> produk.nama;

    cout << "Masukkan harga: ";
    cin >> produk.harga;

    cout << "Apakah produk tersedia? (1 = Ya, 0 = Tidak): ";
    cin >> produk.tersedia;

    cout << "\n=== INFORMASI PRODUK ===" << endl;
    cout << "Nama      : " << produk.nama << endl;
    cout << "Harga     : Rp " << produk.harga << endl;
    cout << "Tersedia  : " << boolalpha << produk.tersedia << endl;

    return 0;
}
