#include <iostream>
using namespace std;

int main() {
    int tahun = 2028;
if ((tahun % 4 == 0 && tahun % 100 !=0) || (tahun % 400 == 0)) {
    cout <<"Tahun kabisat!" <<endl;
}else{
    cout<<"Bukan tahun kabisat!"<<endl;
}
    return 0;
}

