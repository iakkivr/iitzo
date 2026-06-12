#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    double a, x, y, z;
    int count_z = 0;
    double sum_z = 0;
    double product_positive_y = 1;
    double step_x = 0.5;
    const double PI = 3.14159265358979323846;
    cout << "Введите переменную a" << endl;
    cin >> a;

    for (x = -1; x <= 4; x = x + step_x)
    {
        if (x >= 0)
        {
            y = a * a - a + sqrt(x);

            if (y > 0)
            {
                product_positive_y *= y;
            }

            if (y < 0)
            {
                z = x + 3 * sin((PI * x) / 2);

                if (count_z < 5)
                {
                    sum_z += z;
                    count_z++;
                }
            }
            else
            {
                if (x > 2)
                {
                    z = log(x - 2) + pow(x, 3);
                    if (count_z < 5)
                    {
                        sum_z += z;
                        count_z++;
                    }
                }
                else
                {
                    continue;
                }
            }
        }
        else
        {
            continue;
        }
    }

    cout << "Cумма первых пяти значений z = " << sum_z << endl;
    cout << "Произведение положительных y =  " << product_positive_y << endl;
    return 0;
}
