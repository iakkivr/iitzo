#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    float x, y, z, a, b;

    cout << "Введите переменные x,y,z" << endl;
    cin >>x>>y>>z;

    cout << "x=" << x << endl;
    cout << "y=" << y << endl;
    cout << "z=" << z << endl;

    a = exp(3) * (x + z - y) + 2 * x * y * z;
    b = pow(pow(x,y * z) + a*log(z),3) - a - 3.7;

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
}

