#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

struct Produk {
    string nama;
    int harga;
    int stok;
};

bool bandingkan(Produk a, Produk b) {
    if (a.harga != b.harga) {
        return a.harga < b.harga;
    }

    if (a.stok != b.stok) {
        return a.stok > b.stok;
    }
    return a.nama < b.nama;
}

int main() {
    int n;

    cout << "Masukkan jumlah produk: ";
    cin >> n;
    vector<Produk> daftar(n);

    cout << "\n=== INPUT DATA PRODUK ===" << endl;

    for (int i = 0; i < n; ++i) {
        cout << "\nProduk ke-" << i + 1 << endl;
        cout << "Nama  : ";
        cin >> daftar[i].nama;
        cout << "Harga : ";
        cin >> daftar[i].harga;
        cout << "Stok  : ";
        cin >> daftar[i].stok;
    }
    sort(daftar.begin(), daftar.end(), bandingkan);

    cout << "\n=== HASIL PENGURUTAN ===" << endl;

    for (int i = 0; i < n; ++i) {
        cout << "Produk " << i + 1 << ": "
             << daftar[i].nama << " "
             << daftar[i].harga << " "
             << daftar[i].stok << endl;
    }

    return 0;
}