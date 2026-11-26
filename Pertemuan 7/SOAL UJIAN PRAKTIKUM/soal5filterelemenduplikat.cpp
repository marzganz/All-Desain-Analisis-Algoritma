#include <iostream>
using namespace std;

void hapusDuplikat(int arr[], int &n) {

    for (int i = 0; i < n; i++) {

        for (int j = i + 1; j < n;) {

            if (arr[i] == arr[j]) {

                for (int k = j; k < n - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                n--;
            } else {
                j++;
            }
        }
    }
}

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

    hapusDuplikat(arr, n);

    cout << "\nArray setelah duplikat dihapus:\n";

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}