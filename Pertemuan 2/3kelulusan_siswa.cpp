#include <iostream>

using namespace std;

int main() {

    float nilai;
    cout << "=== Penentuan Kelulusan Siswa ===" << endl;
    cout << "Batas Minimum Nilai adalah >= 75" << endl;
    cout << "Masukkan nilai ujian: "; cin >> nilai;
   
    if (nilai >= 75) {
        cout << "Status: LULUS! NILAI DIATAS 75" << endl;
    } else {
        cout << "Status: TIDAK LULUS, LEBIH GIAT LAGI BELAJARNYA!!" << endl;
    }

    return 0;

}