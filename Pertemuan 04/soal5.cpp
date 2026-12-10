#include <iostream>
using namespace std;

struct Karakter {
    char nama;
    int frekuensi;
    string kode;
};

int main() {
    Karakter data[] = {
        {'M', 5, ""},
        {'N', 2, ""},
        {'O', 1, ""},
        {'P', 3, ""}
    };

    data[0].kode = "1";      // M
    data[1].kode = "001";    // N
    data[2].kode = "000";    // O
    data[3].kode = "01";     // P

    int totalBit = 0;

    cout << "Kode Huffman:" << endl;

    for (int i = 0; i < 4; i++) {
        int bit = data[i].frekuensi * data[i].kode.length();
        totalBit += bit;

        cout << data[i].nama
             << " (Frekuensi: " << data[i].frekuensi
             << ", Kode: " << data[i].kode
             << ", Bit: " << bit << ")" << endl;
    }

    cout << "\nTotal bit yang dihasilkan: "
         << totalBit << " bit" << endl;

    return 0;
}