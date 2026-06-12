#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    double x, b, z;

    cout << "Введите переменные x,b" << endl;
    cin >> x >> b;

    cout << "x = " << x << endl;
    cout << "b = " << b << endl;

    if (x < 4)
    {
        if (x + b == 0)
        {
            cout << "ln не вычисляется для 0" << endl;
            return 0;
        }

        z = log(fabs(x + b));
    }
    else if (x > 5)
    {
        z = b * exp(-x);
    }
    else
    {
        z = (1 + pow(x, 2)) * b;
    }
    cout << "z = " << z << endl;

    return 0;
}