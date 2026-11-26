#include <iostream>
using namespace std;

struct Barang {
    string nama;
    double berat;
    double nilai;
    double rasio;
};

int main() {
    Barang barang[] = {
        {"X", 25, 150, 0},
        {"Y", 15, 120, 0},
        {"Z", 40, 200, 0}
    };

    int jumlah = 3;
    double kapasitas = 60;
    double totalNilai = 0;

    // Menghitung rasio nilai per berat
    for (int i = 0; i < jumlah; i++) {
        barang[i].rasio = barang[i].nilai / barang[i].berat;
    }

    // Mengurutkan berdasarkan rasio terbesar
    for (int i = 0; i < jumlah - 1; i++) {
        for (int j = i + 1; j < jumlah; j++) {
            if (barang[i].rasio < barang[j].rasio) {
                Barang temp = barang[i];
                barang[i] = barang[j];
                barang[j] = temp;
            }
        }
    }

    cout << "Pemilihan barang:" << endl;

    for (int i = 0; i < jumlah; i++) {
        if (kapasitas >= barang[i].berat) {
            kapasitas -= barang[i].berat;
            totalNilai += barang[i].nilai;

            cout << barang[i].nama
                 << " (Berat: " << barang[i].berat
                 << " kg, Nilai: " << barang[i].nilai
                 << ", Rasio: " << barang[i].rasio << ")" << endl;
        }
        else if (kapasitas > 0) {
            double bagian = kapasitas / barang[i].berat;
            double nilaiBagian = barang[i].nilai * bagian;

            totalNilai += nilaiBagian;

            cout << barang[i].nama
                 << " (Diambil: " << bagian * 100
                 << "%, Nilai: " << nilaiBagian << ")" << endl;

            kapasitas = 0;
        }
    }

    cout << "\nTotal nilai maksimum: "
         << totalNilai << endl;

    return 0;
}