#include <iostream>
using namespace std;

struct Aktivitas {
    string nama;
    int start;
    int finish;
};

int main() {
    Aktivitas kegiatan[] = {
        {"A1", 1, 4},
        {"A2", 3, 5},
        {"A3", 0, 6},
        {"A4", 5, 7},
        {"A5", 3, 8}
    };

    int jumlah = 5;
    int jumlahDipilih = 0;
    int waktuSelesaiTerakhir = 0;

    cout << "Kegiatan yang dipilih:" << endl;
    for (int i = 0; i < jumlah; i++) {
        if (kegiatan[i].start >= waktuSelesaiTerakhir) {
            cout << kegiatan[i].nama
                 << " (Mulai: " << kegiatan[i].start
                 << ", Selesai: " << kegiatan[i].finish
                 << ")" << endl;

            jumlahDipilih++;
            waktuSelesaiTerakhir = kegiatan[i].finish;
        }
    }
    cout << "\nJumlah maksimum kegiatan: "
         << jumlahDipilih << endl;

    return 0;
}