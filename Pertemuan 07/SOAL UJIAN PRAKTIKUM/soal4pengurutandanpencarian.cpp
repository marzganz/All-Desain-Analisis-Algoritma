#include <iostream>
using namespace std;

int main() {
    int n, arr[100];
    cout << "Masukkan jumlah elemen: ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Jumlah elemen tidak valid!";
        return 0;
    }
    for (int i = 0; i < n; i++) {
        cout << "Masukkan angka ke-" << i + 1 << ": ";
        cin >> arr[i];
    }
    for (int i = 0; i < n - 1; i++) {
        int terkecil = i;

        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[terkecil]) {
                terkecil = j;
            }
        }
        int sementara = arr[i];
        arr[i] = arr[terkecil];
        arr[terkecil] = sementara;
    }
    cout << "\nArray setelah diurutkan:\n";

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n\nFrekuensi setiap angka:\n";

    for (int i = 0; i < n; i++) {
        if (i > 0 && arr[i] == arr[i - 1]) {
            continue;
        }

        int frekuensi = 0;

        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                frekuensi++;
            }
        }
        cout << arr[i] << " muncul "
             << frekuensi << " kali" << endl;
    }
    return 0;
}