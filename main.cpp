// Lab_04_2.cpp
// Шур Андрій
// Лабораторна робота № 4.2
// Табуляція функції, заданої формулою: функція з параметрами.
// Варіант 27

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    double x, xp, xk, dx, A, B, y;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "---------------------------" << endl;
    cout << "|" << setw(5) << "x" << "     |"
         << setw(10) << "y" << "     |" << endl;
    cout << "---------------------------" << endl;

    x = xp;
    while (x <= xk )   
    {
        A = fabs(9.0 * pow(x, 3) + 2.0);

        if (x < 4.0) {
            B = 3.0 * pow(x, 5) - pow(x, 3) + 2.0 * x - 1.0;
        }
        else if (x < 7.0) {                // 4 <= x < 7
            B = atan((x - 2.0) / 3.0);
        }
        else {                             // x >= 7
            B = log10(2.0 / x + exp(3.0 * x + 1.0));
        }

        y = A + B;

        cout << "|" << setw(7) << setprecision(2) << x
             << "   |" << setw(10) << setprecision(3) << y
             << "   |" << endl;

        x += dx;
    }
    cout << "---------------------------" << endl;

    return 0;
}
