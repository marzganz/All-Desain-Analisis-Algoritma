#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;

    cout << "Masukkan jumlah nilai: ";
    cin >> n;

    vector<int> nilai(n);

    cout << "Masukkan " << n << " nilai:" << endl;

    for (int i = 0; i < n; ++i) {
        cout << "Nilai ke-" << i + 1 << ": ";
        cin >> nilai[i];
    }

    for (int i = 1; i < n; ++i) {
        int key = nilai[i];
        int j = i - 1;

        while (j >= 0 && nilai[j] < key) {
            nilai[j + 1] = nilai[j];
            j--;
        }

        nilai[j + 1] = key;
    }

    cout << "\n=== HASIL PERINGKAT ===" << endl;

    for (int i = 0; i < n; ++i) {
        cout << "Peringkat " << i + 1 << ": "
             << nilai[i] << endl;
    }

    return 0;
}