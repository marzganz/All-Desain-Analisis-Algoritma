#include <iostream>
using namespace std;

int main() {
    double baterai = 100;
    int tahap = 0;

    cout << "=== SIMULASI PELURUHAN DAYA BATERAI ===" << endl;
    cout << "Baterai awal: " << baterai << "%" << endl;
    cout << "Pengurangan setiap 4 jam" << endl;
    cout << "-------------------------------" << endl;

    for (; baterai >= 1; baterai /= 2) {
        cout << "Tahap " << tahap
             << " - Sisa baterai: " << baterai << "%" << endl;

        tahap++;
    }

    cout << "-------------------------------" << endl;
    cout << "Total tahap yang dilalui: " << tahap - 1 << endl;
    cout << "Total waktu: " << (tahap - 1) * 4 << " jam" << endl;

    return 0;
}