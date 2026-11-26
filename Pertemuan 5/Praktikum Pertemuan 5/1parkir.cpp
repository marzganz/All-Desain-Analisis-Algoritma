#include <iostream>
using namespace std;

int main() {
    int jam;
    double tarif;

    cout << "=== SISTEM PARKIR OTOMATIS ===" << endl;
    cout << "Masukkan lama parkir (jam): ";
    cin >> jam;

    if (jam <= 0) {
        cout << "Durasi parkir tidak valid."     << endl;
    } else {
        if (jam == 1) {
            tarif = 5000;
        } else {
            tarif = 5000 + (jam - 1) * 3000;
        }
        if (jam > 5 && jam <= 10) {
            tarif = tarif - (tarif * 0.10); //diskon 10%
        }
        if (jam > 10) {
            tarif = 40000; //flat 40.000 10 jam
        }
        cout << "Lama parkir: " << jam << " jam" << endl;
        cout << "Total tarif parkir: Rp" << tarif << endl;
    }
    return 0;
}
