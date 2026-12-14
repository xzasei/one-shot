#include <iostream>
#include <iomanip>
#include <windows.h>

void ineedbeer(const double X[], const double Y[], double a[], int n);
double arbiz(const double X[], const double Y[], int n, double findee);



int main() 
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    const int n = 4;
    double X[n] = { -2.0, 0.0, 1.0, 3.0 };
    double Y[n] = { -1.0, -1.0, 2.0, 14.0 };
    double x = 2.0;

    double result = arbiz(X, Y, n, x);
    std::cout << "итог x = " << x << ": " << result << "\n";

    return 0;
}




void ineedbeer(const double X[], const double Y[], double a[], int n)
{
    double arbyz[10];
    for (int i = 0; i < n; ++i) {
        arbyz[i] = Y[i];
    }

    a[0] = arbyz[0];
    std::cout << "коэф a0: " << a[0] << "\n";

    for (int k = 1; k < n; ++k)
    {
        for (int i = 0; i < n - k; ++i)
        {
            arbyz[i] = (arbyz[i + 1] - arbyz[i]) / (X[i + k] - X[i]);
        }
        a[k] = arbyz[0];
        std::cout << "коэф a" << k << ": " << a[k] << "\n";
    }
}


double arbiz(const double X[], const double Y[], int n, double findee)
{
    double a[10];
    ineedbeer(X, Y, a, n);

    double result = 0.0;
    double kitaec = 1.0;

    for (int i = 0; i < n; ++i)
    {
        result += a[i] * kitaec;
        kitaec *= (findee - X[i]);
    }

    return result;
}