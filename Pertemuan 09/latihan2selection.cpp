#include <iostream>
#include <vector>
#include <utility>
using namespace std;

int main() {
    int n;
    cout << "Masukkan jumlah angka: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Masukkan angka: ";
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int jumlahSwap = 0;

    for (int i = 0; i < n - 1; ++i) {
        int minIdx = i;

        for (int j = i + 1; j < n; ++j) {
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
            }
        }

        if (minIdx != i) {
            swap(arr[i], arr[minIdx]);
            jumlahSwap++;
        }
    }

    cout << "Array setelah diurutkan: ";
    for (int i = 0; i < n; ++i) {
        if (i > 0) cout << " ";
        cout << arr[i];
    }

    cout << "\nJumlah swap: " << jumlahSwap << endl;

    return 0;
}