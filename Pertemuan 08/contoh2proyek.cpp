#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    int kapasitas = 15; // Rp150 juta = 15 satuan

    vector<string> nama = {
        "Modul AI Chatbot",
        "Integrasi Payment Gateway",
        "Aplikasi Mobile iOS",
        "Sistem Analitik Dashboard",
        "Optimasi Cloud Server"
    };

    vector<int> biaya = {6, 4, 7, 5, 3};
    vector<int> profit = {75, 55, 90, 65, 40};
    int n = nama.size();

    // Tabel DP Bottom-Up
    vector<vector<int>> dp(n + 1,
        vector<int>(kapasitas + 1, 0));

    for (int i = 1; i <= n; i++) {
        for (int w = 0; w <= kapasitas; w++) {
            if (biaya[i - 1] <= w) {
                dp[i][w] = max(
                    dp[i - 1][w],
                    profit[i - 1] +
                    dp[i - 1][w - biaya[i - 1]]
                );
            } else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    cout << "=== HASIL OPTIMASI INVESTASI PROYEK ===" << endl;
    cout << "Anggaran Maksimal : Rp150 juta" << endl;
    cout << "Profit Maksimal   : Rp"
         << dp[n][kapasitas] << " juta" << endl;
    cout << "Proyek Terpilih:" << endl;

    int w = kapasitas;
    int totalBiaya = 0;

    // Backtracking
    for (int i = n; i > 0 && w > 0; i--) {
        if (dp[i][w] != dp[i - 1][w]) {

            cout << "- " << nama[i - 1]
                 << " (Biaya: Rp" << biaya[i - 1] * 10
                 << " juta, Profit: Rp" << profit[i - 1]
                 << " juta)" << endl;

            totalBiaya += biaya[i - 1];
            w -= biaya[i - 1];
        }
    }

    cout << "Total Biaya Terpakai : Rp"
         << totalBiaya * 10 << " juta" << endl;

    return 0;
}