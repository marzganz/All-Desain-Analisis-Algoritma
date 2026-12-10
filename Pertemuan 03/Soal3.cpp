#include <iostream>
#include <string>
using namespace std;

int main() {
    char kategori;
    string namaMenu;

    cout << "=== VALIDASI KODE MENU ===" << endl;

    cout << "Masukkan huruf kategori: ";
    cin >> kategori;

    cout << "Masukkan nama menu: ";
    cin >> namaMenu;

    if (namaMenu[0] == kategori) {
        cout << "Kode menu sesuai dengan kategori." << endl;
    } else {
        cout << "Kode menu tidak sesuai dengan kategori." << endl;
    }

    return 0;

}
