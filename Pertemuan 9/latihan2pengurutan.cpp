#include <iostream>
#include <string>

using namespace std;

struct Mahasiswa {
    string nim;
    string nama;
    double ipk;
};

// Membandingkan dua mahasiswa
bool lebihKecil(Mahasiswa a, Mahasiswa b) {
    // IPK lebih besar ditempatkan lebih dulu
    if (a.ipk != b.ipk) {
        return a.ipk > b.ipk;
    }

    // Jika IPK sama, NIM lebih kecil ditempatkan lebih dulu
    return a.nim < b.nim;
}

// Menggabungkan dua bagian array
void merge(Mahasiswa data[], int kiri, int tengah, int kanan) {
    int n1 = tengah - kiri + 1;
    int n2 = kanan - tengah;

    Mahasiswa* kiriArray = new Mahasiswa[n1];
    Mahasiswa* kananArray = new Mahasiswa[n2];

    for (int i = 0; i < n1; i++) {
        kiriArray[i] = data[kiri + i];
    }

    for (int i = 0; i < n2; i++) {
        kananArray[i] = data[tengah + 1 + i];
    }

    int i = 0;
    int j = 0;
    int k = kiri;

    while (i < n1 && j < n2) {
        if (lebihKecil(kiriArray[i], kananArray[j])) {
            data[k] = kiriArray[i];
            i++;
        } else {
            data[k] = kananArray[j];
            j++;
        }

        k++;
    }

    while (i < n1) {
        data[k] = kiriArray[i];
        i++;
        k++;
    }

    while (j < n2) {
        data[k] = kananArray[j];
        j++;
        k++;
    }

    delete[] kiriArray;
    delete[] kananArray;
}

// Fungsi Merge Sort
void mergeSort(Mahasiswa data[], int kiri, int kanan) {
    if (kiri < kanan) {
        int tengah = (kiri + kanan) / 2;

        mergeSort(data, kiri, tengah);
        mergeSort(data, tengah + 1, kanan);

        merge(data, kiri, tengah, kanan);
    }
}

// Menampilkan data mahasiswa
void tampilkanData(Mahasiswa data[], int jumlah) {
    cout << "\n=== DATA MAHASISWA SETELAH DIURUTKAN ===\n";

    for (int i = 0; i < jumlah; i++) {
        cout << "\nMahasiswa ke-" << i + 1 << endl;
        cout << "NIM  : " << data[i].nim << endl;
        cout << "Nama : " << data[i].nama << endl;
        cout << "IPK  : " << data[i].ipk << endl;
    }
}

int main() {
    int jumlah;

    cout << "=== PROGRAM SORTING DATA MAHASISWA ===\n";
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> jumlah;

    Mahasiswa* data = new Mahasiswa[jumlah];

    // Input data mahasiswa
    for (int i = 0; i < jumlah; i++) {
        cout << "\nMahasiswa ke-" << i + 1 << endl;

        cout << "NIM  : ";
        cin >> data[i].nim;

        cout << "Nama : ";
        cin >> data[i].nama;

        cout << "IPK  : ";
        cin >> data[i].ipk;
    }

    // Proses sorting
    mergeSort(data, 0, jumlah - 1);

    // Menampilkan hasil
    tampilkanData(data, jumlah);

    delete[] data;

    return 0;
}