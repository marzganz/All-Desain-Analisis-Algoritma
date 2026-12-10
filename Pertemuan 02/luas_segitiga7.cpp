#include <iostream>
using namespace std;

int main() {
    float alas, tinggi, luas;
    cout << "=== Program Luas Segitiga ===" << endl;
    cout << "Masukkan alas: "; cin >> alas;
    cout << "Masukkan tinggi: "; cin >> tinggi;
    
    luas = 0.5 * alas * tinggi;
    cout << "Luas segitiga adalah: " << luas << endl;
    return 0;
}