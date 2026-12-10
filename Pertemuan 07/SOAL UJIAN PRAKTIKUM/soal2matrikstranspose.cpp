#include <iostream>
using namespace std;

int main() {
    int n, m;
    int A[100][100], B[100][100], C[100][100];

    cout << "Masukkan jumlah baris: ";
    cin >> n;
    cout << "Masukkan jumlah kolom: ";
    cin >> m;

    if (n <= 0 || n > 100 || m <= 0 || m > 100) {
        cout << "Ukuran matriks tidak valid!";
        return 0;
    }
    cout << "\nMasukkan Matriks A:\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << "A[" << i << "][" << j << "]: ";
            cin >> A[i][j];
        }
    }
    cout << "\nMasukkan Matriks B:\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << "B[" << i << "][" << j << "]: ";
            cin >> B[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
    cout << "\nHasil Penjumlahan Matriks C:\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << C[i][j] << "\t";
        }
        cout << endl;
    }
    cout << "\nTranspose Matriks C:\n";

    for (int j = 0; j < m; j++) {
        for (int i = 0; i < n; i++) {
            cout << C[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}
