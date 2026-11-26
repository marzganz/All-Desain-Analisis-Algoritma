#include <iostream>
using namespace std;

int main() {
    double berat, tinggi, bmi;

    cout << "=== KALKULATOR BMI ===" << endl;
    cout << "Masukkan berat badan (kg): ";
    cin >> berat;

    cout << "Masukkan tinggi badan (meter): ";
    cin >> tinggi;
    
    if (berat <= 0 || tinggi <= 0) {
        cout << "Berat dan tinggi harus lebih dari 0." << endl;
    } else {
        bmi = berat / (tinggi * tinggi);

        cout << "Nilai BMI: " << bmi << endl;

        if (bmi < 18.5) {
            cout << "Kategori: Underweight (Kurang)" << endl;
            cout << "Saran: Perbanyak konsumsi makanan bergizi." << endl;
        } else if (bmi < 25) {
            cout << "Kategori: Normal" << endl;
            cout << "Saran: Pertahankan pola hidup sehat!" << endl;
        } else if (bmi < 30) {
            cout << "Kategori: Overweight (Kelebihan)" << endl;
            cout << "Saran: Kurangi makanan berlemak dan rutin berolahraga." << endl;
        } else {
            cout << "Kategori: Obesitas" << endl;
            cout << "Saran: Konsultasikan dengan dokter gizi." << endl;
        }
    }

    return 0;
}