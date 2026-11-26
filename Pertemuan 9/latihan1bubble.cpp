#include <iostream>
#include <utility>
using namespace std;

int main() {
    int n;
    cout << "Masukkan jumlah angka: ";
    cin >> n;

    int arr[100];

    cout << "Masukkan angka: ";
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int mode; // 1 = menaik (ascending), 2 = menurun (descending)
    cout << "Pilih mode (1 = menaik, 2 = menurun): ";
    cin >> mode;

    for (int i = 0; i < n - 1; ++i) {
        bool swapped = false;

        for (int j = 0; j < n - i - 1; ++j) {
            bool perluTukar = (mode == 1) ?
                (arr[j] > arr[j + 1]) :
                (arr[j] < arr[j + 1]);

            if (perluTukar) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }

        if (!swapped) {
            break;
        }
    }

    cout << "Hasil pengurutan: ";
    for (int i = 0; i < n; ++i) {
        if (i > 0) cout << " ";
        cout << arr[i];
    }

    cout << endl;
    return 0;
}