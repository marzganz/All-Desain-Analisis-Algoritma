#include <iostream>
#include <vector>
#include <chrono>
#include <cstdlib>

using namespace std;
using namespace chrono;

void insertionSort(vector<int>& data) {
    int n = data.size();

    for (int i = 1; i < n; i++) {
        int key = data[i];
        int j = i - 1;

        while (j >= 0 && data[j] > key) {
            data[j + 1] = data[j];
            j--;
        }

        data[j + 1] = key;
    }
}

double ukurWaktu(int n) {
    vector<int> data(n);

    // Membuat data acak
    for (int i = 0; i < n; i++) {
        data[i] = rand() % 100000;
    }

    auto mulai = high_resolution_clock::now();
    insertionSort(data);
    auto selesai = high_resolution_clock::now();
    duration<double, milli> waktu = selesai - mulai;
    return waktu.count();
}

int main() {
    int n1 = 1000;
    int n2 = 5000;

    double waktu1000 = ukurWaktu(n1);
    double waktu5000 = ukurWaktu(n2);
    double rasio = waktu5000 / waktu1000;

    cout << "=== VERIFIKASI PERTUMBUHAN ASIMTOTIK ===\n\n";
    cout << "n = 1.000  : " << waktu1000 << " ms\n";
    cout << "n = 5.000  : " << waktu5000 << " ms\n";
    cout << "Rasio      : " << rasio << " kali lipat\n";
    cout << "Teori O(n^2): 25 kali lipat\n";

    if (rasio >= 20 && rasio <= 30) {
        cout << "\nRasio mendekati 25 kali lipat.\n";
    } else {
        cout << "\nRasio belum mendekati 25 kali lipat.\n";
    }

    return 0;
}