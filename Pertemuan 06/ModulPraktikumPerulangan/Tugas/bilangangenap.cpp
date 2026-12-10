#include <iostream>
using namespace std;

int main() {
    int total = 0;

    cout << "Bilangan genap dari 2 sampai 30:" << endl;

    for (int i = 2; i <= 30; i += 2) {
        cout << i << " ";
        total = total + i;
    }

    cout << "\nTotal seluruh bilangan genap: " << total << endl;

    return 0;
}
