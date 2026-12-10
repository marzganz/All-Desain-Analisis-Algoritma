#include <iostream>
using namespace std;

int main() {
    float r, luas;
    const float PHI = 3.14159;
    
    cout << "=== Menghitung Luas Lingkaran ===" << endl;
    cout << "Masukkan jari-jari lingkaran : "; cin >> r;
    
    luas = PHI * r * r;
    cout << "Luas lingkaran adalah : " << luas << endl;
    return 0;
}