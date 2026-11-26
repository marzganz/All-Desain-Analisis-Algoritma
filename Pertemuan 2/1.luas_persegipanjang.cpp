#include <iostream>
using namespace std;

int main(){

    float panjang, lebar, luas;
    cout << "====== Program Menghitung Luas Persegi Panjang ======" << endl;
    cout << "Masukan Panjang : ";
    cin >> panjang;
    cout << "Masukan Lebar : ";
    cin >> lebar;

    luas = panjang*lebar;
    cout << "Luas Persegi Panjang Adalah : " << luas << endl;

    return 0;
}