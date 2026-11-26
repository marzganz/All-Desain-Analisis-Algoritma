#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    int kapasitas = 12; // 120 kg = 12 satuan
    vector<string> nama = {
        "PKG-01 (Elektronik TV)",
        "PKG-02 (Sparepart Motor)",
        "PKG-03 (Mesin Kopi)",
        "PKG-04 (Dokumen & Buku)",
        "PKG-05 (Peralatan Medis)"
    };

    vector<int> berat = {5, 4, 6, 3, 2};
    vector<int> ongkos = {120, 95, 150, 70, 60};
    int n = nama.size();

    // Tabel DP Bottom-Up
    vector<vector<int>> dp(n + 1, vector<int>(kapasitas + 1, 0));

    for (int i = 1; i <= n; i++) {
        for (int w = 0; w <= kapasitas; w++) {
            if (berat[i - 1] <= w) {
                dp[i][w] = max(dp[i - 1][w],
                    ongkos[i - 1] + dp[i - 1][w - berat[i - 1]]);
            } else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    cout << "=== HASIL OPTIMASI MUATAN KARGO ===" << endl;
    cout << "Kapasitas Maksimal : 120 kg" << endl;
    cout << "Pendapatan Maksimal: Rp" << dp[n][kapasitas] << " ribu" << endl;
    cout << "Paket Terpilih:" << endl;

    int w = kapasitas;
    int totalBerat = 0;

    for (int i = n; i > 0 && w > 0; i--) {
        if (dp[i][w] != dp[i - 1][w]) {
            cout << "- " << nama[i - 1]
                 << " (Berat: " << berat[i - 1] * 10
                 << " kg, Ongkos: Rp" << ongkos[i - 1] << " ribu)"
                 << endl;

            totalBerat += berat[i - 1];
            w -= berat[i - 1];
        }
    }

    cout << "Total Berat Terpakai : "
         << totalBerat * 10 << " kg" << endl;

    return 0;
}