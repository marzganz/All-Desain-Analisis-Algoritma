#include <iostream>
#include <string>
using namespace std;

int main() {
    string cuaca;
    double suhu;

    cout << "=== REKOMENDASI PAKAIAN ===" << endl;
    cout << "Masukkan kondisi cuaca (Hujan/Cerah): ";
    cin >> cuaca;

    cout << "Masukkan suhu (Celcius): ";
    cin >> suhu;

    if (cuaca == "Hujan" || cuaca == "hujan") {
        if (suhu < 20) {
            cout << "Saran: Gunakan jaket tebal, celana panjang, ";
            cout << "dan bawa payung/jas hujan." << endl;
        } else {
            cout << "Saran: Gunakan pakaian biasa dan tetap bawa payung." << endl;
        }
    } else if (cuaca == "Cerah" || cuaca == "cerah") {
        if (suhu > 30) {
            cout << "Saran: Gunakan kaos tipis, kacamata hitam, ";
            cout << "dan tabir surya (sunscreen)." << endl;
        } else {
            cout << "Saran: Gunakan pakaian santai yang nyaman." << endl;
        }
    } else {
        cout << "Kondisi cuaca tidak valid." << endl;
    }

    return 0;
}
