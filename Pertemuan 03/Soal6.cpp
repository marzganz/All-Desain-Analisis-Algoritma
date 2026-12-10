#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Inventori {
    string nama;
    int stok;
    string satuan;
};

int main() {
    vector<Inventori> dataInventori = {
        {"Kopi", 20, "kg"},
        {"Gula", 15, "kg"},
        {"Susu", 30, "liter"},
        {"Cokelat", 10, "kg"}
    };

    cout << "=== DATA INVENTORI BAHAN BAKU ===" << endl;
    cout << "Nama Bahan\tStok\tSatuan" << endl;
    cout << "--------------------------------" << endl;

    for (int i = 0; i < dataInventori.size(); i++) {
        cout << dataInventori[i].nama << "\t\t"
             << dataInventori[i].stok << "\t"
             << dataInventori[i].satuan << endl;
    }

    return 0;
}
