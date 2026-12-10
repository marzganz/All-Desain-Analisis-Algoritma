#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "--- Program Cetak Angka 1 sampai N ---" << endl;
    cout << "Masukkan nilai N : "; cin >> n;
    
    cout << "Hasil perulangan: ";
    for (int i = 1; i <= n; i++) {
        cout << i << " ";
    }
    cout << endl;
    return 0;
}