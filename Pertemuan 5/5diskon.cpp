#include <iostream>
using namespace std;

int main() {
    bool isMember = true;
    double belanja = 150000;
    if (isMember) {
        if (belanja > 100000) cout <<"Diskon 20%" <<endl;
        else cout <<"Diskon 10%" <<endl;
    }else{
        cout<<"Tidak ada diskon" <<endl;
    }
    return 0;
}