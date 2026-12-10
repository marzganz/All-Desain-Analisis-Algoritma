#include <iostream>
using namespace std;
int main() {
    char op = '/';
    double a = 20, b = 2;

    switch (op) {
        case '+': cout << a + b; break;
        case '-': cout << a - b; break;
        case '*': cout << a * b; break;
        case '/': cout << a / b; break;
        default: cout << "Operator salah";
    }
    return 0;
}