#include <iostream>
using namespace std;

int main() {
    int rating[5];
    double rataRata;
    int total = 0;

    cout << "=== RATING KEPUASAN PELANGGAN ===" << endl;

    for (int i = 0; i < 5; i++) {
        cout << "Masukkan rating ke-" << i + 1 << " (1-5): ";
        cin >> rating[i];

        total += rating[i];
    }

    rataRata = (double) total / 5;

    cout << "\n=== HASIL ===" << endl;
    cout << "Rata-rata rating: " << rataRata << endl;

    return 0;
}
