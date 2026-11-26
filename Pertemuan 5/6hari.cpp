#include <iostream>
using namespace std;

int main() {
    int hari = 3;
    switch (hari) {
        case 1: cout <<"Senin"; break;
        case 2: cout <<"Selasa"; break;
        case 3: cout <<"Rabu"; break;
        case 4: cout <<"Kamis"; break;
        default: cout <<"Hari tidak valid";
    }
    return 0;
}