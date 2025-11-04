// Lab_04_6_variant12.cpp
// Романчук Артем
// Вкладені цикли
// Варіант 12

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double P = 1.0; // 
    double S;       // сума

    for (int n = 1; n <= 20; n++) {
        S = 0;
        for (int k = n; k <= 20; k++) {
            S += k; // підсумовування
        }

        double f = (pow(n, 2) + pow(S, 2)) / (n + 1);
        P *= f;
    }

    cout << fixed << setprecision(6);
    cout << "P = " << P << endl;

    return 0;
}
