#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    double b, c, x, y, z;
    int count_negative_y = 0;
    double S = 0;
    double P = 1;
    double a = 3;
    double step_a = -0.2;

    cout << "Введите переменную b" << endl;
    cin >> b;

    cout << "Введите переменную c" << endl;
    cin >> c;

    cout << "Введите переменную x" << endl;
    cin >> x;

    while ((a + b * c) > 1)
    {
        if (x < b)
        {
            if (fabs(a) < 1e-9)
            {
                a += step_a;
                continue;
            }

            z = (x - b * c) / a;
        }
        else
        {
            z = sqrt(a + b * c);
        }

        P *= z;

        if (a < 0)
        {
            a += step_a;
            continue;
        }
        else
        {
            y = 7.35 * z + sqrt(2 * a / (pow(a, 2) + 1));
        }

        if (y < 0)
        {
            count_negative_y++;
        }
        else
        {
            S += y;
        }

        a += step_a;
    }

    cout << "Произведение всех значений Z = " << P << endl;
    cout << "Сумма неотрицательных y =  " << S << endl;
    cout << "Количество отрицательных y = " << count_negative_y << endl;
    return 0;
}
