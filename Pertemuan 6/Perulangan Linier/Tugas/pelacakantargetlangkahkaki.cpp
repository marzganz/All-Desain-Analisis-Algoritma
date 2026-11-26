#include <iostream>
using namespace std;

int main() {
    int langkahPerJam = 1000;
    int totalLangkah = 0;

    cout << "=== PELACAKAN LANGKAH KAKI HARIAN ===" << endl;

    for (int jam = 1; jam <= 6; jam++) {
        totalLangkah += langkahPerJam;

        cout << "Jam ke-" << jam
             << " : Total langkah " << totalLangkah << " langkah" << endl;
    }

    cout << "------------------------------------" << endl;
    cout << "Total langkah selama 6 jam: "
         << totalLangkah << " langkah" << endl;

    return 0;
}