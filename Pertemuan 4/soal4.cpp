#include <iostream>
using namespace std;

int main() {
    const int INF = 9999;

    char titik[] = {'A', 'B', 'C', 'D', 'E'};

    int graf[5][5] = {
        {0, 2, 5, INF, INF},
        {INF, 0, 1, 4, INF},
        {INF, INF, 0, 2, 7},
        {INF, INF, INF, 0, 1},
        {INF, INF, INF, INF, 0}
    };

    int jarak[5];
    bool dikunjungi[5];

    // Inisialisasi
    for (int i = 0; i < 5; i++) {
        jarak[i] = INF;
        dikunjungi[i] = false;
    }

    // Titik awal A
    jarak[0] = 0;

    // Proses Dijkstra
    for (int i = 0; i < 5; i++) {
        int terkecil = INF;
        int titikSekarang = -1;

        // Mencari jarak terkecil
        for (int j = 0; j < 5; j++) {
            if (!dikunjungi[j] && jarak[j] < terkecil) {
                terkecil = jarak[j];
                titikSekarang = j;
            }
        }

        if (titikSekarang == -1) {
            break;
        }

        dikunjungi[titikSekarang] = true;

        // Memperbarui jarak titik lainnya
        for (int j = 0; j < 5; j++) {
            if (graf[titikSekarang][j] != INF &&
                !dikunjungi[j] &&
                jarak[titikSekarang] + graf[titikSekarang][j] < jarak[j]) {

                jarak[j] = jarak[titikSekarang] + graf[titikSekarang][j];
            }
        }
    }

    cout << "Jarak terpendek dari A:" << endl;

    for (int i = 1; i < 5; i++) {
        cout << "A ke " << titik[i]
             << " = " << jarak[i] << endl;
    }

    return 0;
}