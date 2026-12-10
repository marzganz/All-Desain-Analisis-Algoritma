#include <iostream>
using namespace std;

struct Rapat {
    int nomor;
    int start;
    int finish;
};

int main() {
    Rapat data[100], sementara;
    int n;

    cout << "Masukkan jumlah rapat: ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Jumlah rapat tidak valid!";
        return 0;
    }

    for (int i = 0; i < n; i++) {

        data[i].nomor = i + 1;

        cout << "\nRapat " << i + 1 << endl;

        cout << "Waktu mulai: ";
        cin >> data[i].start;

        cout << "Waktu selesai: ";
        cin >> data[i].finish;

        if (data[i].finish < data[i].start) {
            cout << "Waktu tidak valid!";
            return 0;
        }
    }
    for (int i = 0; i < n - 1; i++) {

        int terkecil = i;

        for (int j = i + 1; j < n; j++) {
            if (data[j].finish < data[terkecil].finish) {
                terkecil = j;
            }
        }

        sementara = data[i];
        data[i] = data[terkecil];
        data[terkecil] = sementara;
    }

    cout << "\n===== RAPAT TERPILIH =====\n";

    int jumlahTerpilih = 0;
    int waktuSelesaiTerakhir = -1;

    for (int i = 0; i < n; i++) {

        if (jumlahTerpilih == 0 ||
            data[i].start >= waktuSelesaiTerakhir) {

            cout << "Rapat " << data[i].nomor << endl;
            cout << "Mulai: " << data[i].start << endl;
            cout << "Selesai: " << data[i].finish << endl;
            cout << endl;

            waktuSelesaiTerakhir = data[i].finish;
            jumlahTerpilih++;
        }
    }

    cout << "Jumlah maksimum rapat: "
         << jumlahTerpilih << endl;

    return 0;
}