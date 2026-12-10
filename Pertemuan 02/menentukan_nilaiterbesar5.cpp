#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "--- Menentukan Nilai Terbesar ---" << endl;
    cout << "Masukkan angka pertama : "; cin >> a;
    cout << "Masukkan angka kedua : "; cin >> b;
    
    if (a > b) {
        cout << "Nilai terbesar adalah : " << a << endl;
    } else if (b > a) {
        cout << "Nilai terbesar adalah : " << b << endl;
    } else {
        cout << "Kedua angka bernilai sama." << endl;
    }
    return 0;
}