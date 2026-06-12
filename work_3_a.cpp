#include <iostream>
#include <cmath>
#include <windows.h>
#include <limits>
using namespace std;

void message(double x, double b, double y)
{
    cout << "x = " << x << "\t b = " << b << "\t y = " << y << endl;
}

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    double a, x, b, y;

    cout << "Введите переменные a" << endl;
    cin >> a;

    cout << "a = " << a << endl;
    x = -2;
    do
    {
        b = numeric_limits<double>::quiet_NaN();
        y = numeric_limits<double>::quiet_NaN();

        if (x <= 0 || x == 1)
        {
            message(x, b, y);
            x++;
            continue;
        }

        b = (pow(x, 2) + a) / log(x);

        if (x < 4)
        {
            if ((a + b * x) < 0)
            {
                message(x, b, y);
                x++;
                continue;
            }
            y = sqrt(a + b * x);
        }
        else if (x > 6)
        {
            y = (a - b) * sin(x);
        }
        else
        {
            if (b * x <= 0)
            {
                message(x, b, y);
                x++;
                continue;
            }

            y = a + log(b * x);
        }
        message(x, b, y);
        x++;
    } while (x <= 10);

    return 0;
}
