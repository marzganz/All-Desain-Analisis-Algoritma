#include <iostream>
using namespace std;

int main() {
    int n, arr[100];
    int maksimum, minimum, jumlah = 0;

    cout << "Masukkan jumlah elemen: ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Jumlah elemen tidak valid!";
        return 0;
    }
    for (int i = 0; i < n; i++) {
        cout << "Masukkan angka ke-" << i + 1 << ": ";
        cin >> arr[i];

        jumlah += arr[i];

        if (i == 0) {
            maksimum = arr[i];
            minimum = arr[i];
        } else {
            if (arr[i] > maksimum)
                maksimum = arr[i];

            if (arr[i] < minimum)
                minimum = arr[i];
        }
    }
    double rataRata = (double)jumlah / n;
    int diAtasRataRata = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] > rataRata) {
            diAtasRataRata++;
        }
    }

    cout << "\nNilai maksimum: " << maksimum << endl;
    cout << "Nilai minimum: " << minimum << endl;
    cout << "Nilai rata-rata: " << rataRata << endl;
    cout << "Jumlah di atas rata-rata: "
         << diAtasRataRata << endl;
    return 0;
}