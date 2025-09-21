#include <iostream>
using namespace std;

int main() {
    double a;  
    double b;  
    double c;  
    double x; 
    double F; 

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;
    cout << "x = "; cin >> x;

    // спосіб 1: 
    if (c < 0 && a != 0)
        F = -a * x * x;
    if (c > 0 && a == 0) {
        if (x == 0) {
            cout << "Помилка: ділення на нуль!" << endl;
            return 1;
        }
        F = (a - x) / (c * x);
    }
    if (!(c < 0 && a != 0) && !(c > 0 && a == 0)) {
        if (c == 0) {
            cout << "Помилка: ділення на нуль!" << endl;
            return 1;
        }
        F = x / c;
    }

    cout << endl;
    cout << "1) F = " << F << endl;

    // спосіб 2
    if (c < 0 && a != 0) {
        F = -a * x * x;
    }
    else if (c > 0 && a == 0) {
        if (x == 0) {
            cout << "Помилка: ділення на нуль!" << endl;
            return 1;
        }
        F = (a - x) / (c * x);
    }
    else {
        if (c == 0) {
            cout << "Помилка: ділення на нуль!" << endl;
            return 1;
        }
        F = x / c;
    }

    cout << "2) F = " << F << endl;

    return 0;
}
