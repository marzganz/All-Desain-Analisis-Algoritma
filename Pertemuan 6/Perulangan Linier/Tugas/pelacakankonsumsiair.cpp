#include <iostream>
using namespace std;

int main() {
    int airPerSesi = 250;
    int totalAir = 0;

    cout << "=== PELACAKAN KONSUMSI AIR MINUM ===" << endl;

    for (int i = 1; i <= 8; i++) {
        totalAir += airPerSesi;

        cout << "Sesi ke-" << i
             << " : Total konsumsi " << totalAir << " ml" << endl;
    }

    cout << "-----------------------------------" << endl;
    cout << "Total konsumsi air: " << totalAir << " ml" << endl;
    cout << "Total konsumsi air: " << totalAir / 1000.0 << " liter" << endl;

    return 0;
}