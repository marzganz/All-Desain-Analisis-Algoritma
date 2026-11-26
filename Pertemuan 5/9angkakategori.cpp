#include <iostream>
using namespace std;

int main() {
    int nilai;

    cout<<"Masukan nilai 0-100: ";
    cin>>nilai;

    if (nilai >= 85) {
        cout << "Sangat Baik" << endl;
    } else if (nilai >= 70) {
        cout << "Baik" << endl;
    } else if (nilai >= 55) {
        cout << "Cukup" << endl;
    } else {
        cout << "Kurang" << endl;
    }

    return 0;
}