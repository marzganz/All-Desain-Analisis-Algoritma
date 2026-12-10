#include <iostream>
using namespace std;

int main() {
    int skor = 85;
    if(skor >= 85) cout <<"Predikat A"<<endl;
    else if(skor >= 70) cout <<"Predikat B"<<endl;
    else if(skor >= 55) cout <<"Predikat C"<<endl;
    else cout <<"Predikat D/E" <<endl;

    return 0;
}