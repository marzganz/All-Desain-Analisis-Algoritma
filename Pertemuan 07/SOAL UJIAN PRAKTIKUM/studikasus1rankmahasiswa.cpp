#include <iostream>
#include <string>
using namespace std;

struct Mahasiswa {
    string nim;
    string nama;
    double nilai[20];
    double ipk;
    string status;
};

int main() {
    Mahasiswa data[100], sementara;
    int n, m;

    cout << "Masukkan jumlah mahasiswa: ";
    cin >> n;
    cout << "Masukkan jumlah mata kuliah: ";
    cin >> m;

    if (n <= 0 || n > 100 || m <= 0 || m > 20) {
        cout << "Jumlah data tidak valid!";
        return 0;
    }

    for (int i = 0; i < n; i++) {

        cout << "\nMahasiswa ke-" << i + 1 << endl;
        cout << "NIM: ";
        cin >> data[i].nim;
        cout << "Nama: ";
        getline(cin >> ws, data[i].nama);

        double total = 0;

        for (int j = 0; j < m; j++) {
            cout << "Nilai mata kuliah ke-" << j + 1 << ": ";
            cin >> data[i].nilai[j];

            total += data[i].nilai[j];
        }

        data[i].ipk = total / m;

        if (data[i].ipk >= 3.00) {
            data[i].status = "LULUS";
        } else {
            data[i].status = "REVISI";
        }
    }
    for (int i = 0; i < n - 1; i++) {

        int terbesar = i;

        for (int j = i + 1; j < n; j++) {
            if (data[j].ipk > data[terbesar].ipk) {
                terbesar = j;
            }
        }

        sementara = data[i];
        data[i] = data[terbesar];
        data[terbesar] = sementara;
    }

    cout << "\n===== RANKING MAHASISWA =====\n";

    for (int i = 0; i < n; i++) {
        cout << "\nPeringkat: " << i + 1 << endl;
        cout << "NIM: " << data[i].nim << endl;
        cout << "Nama: " << data[i].nama << endl;
        cout << "Rata-rata: " << data[i].ipk << endl;
        cout << "Status: " << data[i].status << endl;
    }

    return 0;
}