#include <iostream>
#include <vector>
#include <chrono>

using namespace std;
using namespace chrono;

vector<int> generateRandomData(int n) {
    vector<int> data(n);

    for (int i = 0; i < n; i++) {
        data[i] = i + 1;
    }

    return data;
}

int partition(vector<int>& data, int low, int high) {
    int pivot = data[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (data[j] <= pivot) {
            i++;

            int temp = data[i];
            data[i] = data[j];
            data[j] = temp;
        }
    }

    int temp = data[i + 1];
    data[i + 1] = data[high];
    data[high] = temp;

    return i + 1;
}

void quickSort(vector<int>& data, int low, int high) {
    if (low < high) {
        int pivotIndex = partition(data, low, high);

        quickSort(data, low, pivotIndex - 1);
        quickSort(data, pivotIndex + 1, high);
    }
}

void insertionSort(vector<int>& data) {
    int n = data.size();

    for (int i = 1; i < n; i++) {
        int key = data[i];
        int j = i - 1;

        while (j >= 0 && data[j] > key) {
            data[j + 1] = data[j];
            j--;
        }

        data[j + 1] = key;
    }
}

void tampilkanData(const vector<int>& data) {
    for (int i = 0; i < 10 && i < data.size(); i++) {
        cout << data[i] << " ";
    }

    cout << "...";
}

int main() {
    const int n = 10000;
    vector<int> data = generateRandomData(n);

    vector<int> dataQuick = data;
    vector<int> dataInsertion = data;

    cout << "=== ANALISIS WORST-CASE QUICK SORT ===\n";
    cout << "Jumlah data : " << n << endl;

    cout << "\nData awal: ";
    tampilkanData(data);
    cout << endl;

    cout << "\nMenjalankan Quick Sort...\n";

    auto mulaiQuick = high_resolution_clock::now();

    quickSort(dataQuick, 0, n - 1);

    auto selesaiQuick = high_resolution_clock::now();

    auto waktuQuick =
        duration_cast<microseconds>(selesaiQuick - mulaiQuick);

    cout << "Quick Sort selesai.\n";
    cout << "Waktu Quick Sort: "
         << waktuQuick.count() << " microsecond\n";

    cout << "\nMenjalankan Insertion Sort...\n";

    auto mulaiInsertion = high_resolution_clock::now();

    insertionSort(dataInsertion);

    auto selesaiInsertion = high_resolution_clock::now();

    auto waktuInsertion =
        duration_cast<microseconds>(
            selesaiInsertion - mulaiInsertion);

    cout << "Insertion Sort selesai.\n";
    cout << "Waktu Insertion Sort: "
         << waktuInsertion.count() << " microsecond\n";

    cout << "\nData hasil Quick Sort: ";
    tampilkanData(dataQuick);
    cout << endl;

    cout << "Data hasil Insertion Sort: ";
    tampilkanData(dataInsertion);
    cout << endl;

    return 0;
}