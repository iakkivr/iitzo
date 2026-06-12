#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    double max_y;
    int count_positive_x = 0;
    int i;
    double x[12], y[12];
    double product_positive_y = 1;
    double step_x = 0.5;
    const double PI = 3.14159265358979323846;

    for (i = 0; i < 12; i++)
    {
        cout << "Введите значение x[" << i << "] ";
        cin >> x[i];
        if (x[i] > 0)
        {
            if (count_positive_x == 0)
            {
                max_y = x[i];
            }
            else
            {
                if (x[i] > max_y)
                {
                    max_y = x[i];
                }
            }
            y[count_positive_x] = x[i];
            count_positive_x++;
        }
    }

    cout << "y[";
    for (i = 0; i < count_positive_x; i++)
    {
        cout << y[i] << " ";
    }
    cout << "]" << endl;
    cout << "Максимальный элемент в массиве y[] - " << max_y << endl;
    cout << "Всего положительных элементов в массиве - " << count_positive_x;

    return 0;
}
