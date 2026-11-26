#include <iostream>
#include <vector>
using namespace std;

long long merge(vector<int>& arr, int l, int m, int r) {
    vector<int> kiri(arr.begin() + l, arr.begin() + m + 1);
    vector<int> kanan(arr.begin() + m + 1, arr.begin() + r + 1);
    int i = 0, j = 0, k = l;
    long long inversi = 0;
    while (i < kiri.size() && j < kanan.size()) {
        if (kiri[i] <= kanan[j]) arr[k++] = kiri[i++];
        else {
            arr[k++] = kanan[j++];
            inversi += kiri.size() - i;
        }
    }
    while (i < kiri.size()) arr[k++] = kiri[i++];
    while (j < kanan.size()) arr[k++] = kanan[j++];
    return inversi;
}

long long mergeSort(vector<int>& arr, int l, int r) {
    if (l >= r) return 0;
    int m = l + (r - l) / 2;
    long long inversi = 0;
    inversi += mergeSort(arr, l, m);
    inversi += mergeSort(arr, m + 1, r);
    inversi += merge(arr, l, m, r);
    return inversi;
}
int main() {
    int n;
    cout << "Masukkan jumlah data: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Masukkan " << n << " nilai: ";
    for (int i = 0; i < n; ++i) cin >> arr[i];

    long long jumlahInversi = mergeSort(arr, 0, n - 1);

    cout << "\nHasil: ";
    for (int i = 0; i < n; ++i) {
        if (i > 0) cout << " ";
        cout << arr[i];
    }
    cout << "\nJumlah inversi: " << jumlahInversi << endl;

    return 0;
}