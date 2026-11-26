#include <iostream>
using namespace std;

int main() {
    int jumlahSel = 1;
    int jam = 0;

    cout << "=== SIMULASI PERKEMBANGBIAKAN BAKTERI ===" << endl;
    cout << "Jumlah sel awal: " << jumlahSel << endl;
    cout << "Target jumlah sel: 1024" << endl;
    cout << "----------------------------------------" << endl;

    for (; jumlahSel <= 1024; jumlahSel *= 2) {
        cout << "Jam ke-" << jam
             << " - Jumlah sel: " << jumlahSel << endl;

        jam++;
    }

    cout << "----------------------------------------" << endl;
    cout << "Total waktu mencapai target: " << jam - 1 << " jam" << endl;

    return 0;
}