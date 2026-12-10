#include <iostream>
using namespace std;

int main() {
    int pinBenar = 1234;
    int pin;
    int kesempatan = 1;

    while (kesempatan <= 3) {
        cout << "Masukkan PIN ATM: ";
        cin >> pin;

        if (pin == pinBenar) {
            cout << "PIN benar. Selamat datang!" << endl;
            break;
        } else {
            cout << "PIN salah!" << endl;
        }

        kesempatan++;
    }

    if (kesempatan > 3) {
        cout << "Kesempatan habis. Akses ditolak." << endl;
    }

    return 0;
}
