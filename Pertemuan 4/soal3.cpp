#include <iostream>
using namespace std;

int main() {
    int koin[] = {25, 10, 5, 1};
    int jumlahKoin = 4;
    int uang = 68;
    int totalKoin = 0;

    cout << "Nilai uang: " << uang << endl;
    cout << "Koin yang digunakan:" << endl;

    for (int i = 0; i < jumlahKoin; i++) {
        int jumlah = uang / koin[i];

        if (jumlah > 0) {
            cout << "Koin " << koin[i]
                 << " sebanyak " << jumlah << endl;

            totalKoin += jumlah;
            uang = uang % koin[i];
        }
    }

    cout << "\nTotal jumlah koin: " << totalKoin << endl;

    return 0;
}