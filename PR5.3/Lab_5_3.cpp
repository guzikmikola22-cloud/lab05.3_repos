// Lab_05_3.cpp
// Гузик Микола
// Лабораторна робота № 5.3
// Функції, що містять розгалуження та цикли з рекурентними співвідношеннями
// Варіант 15

#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

// Прототип функції z(x)
double z_func(double x);

int main()
{
    double rp, rk;
    int n;

    // Введення даних
    cout << "p_poch = "; cin >> rp;
    cout << "p_kin  = "; cin >> rk;
    cout << "n      = "; cin >> n;

    double dp = (rk - rp) / n;

    // Заголовок таблиці
    cout << "---------------------------------------" << endl;
    cout << "| " << setw(12) << "p" << " | "
        << setw(20) << "Result" << " |" << endl;
    cout << "---------------------------------------" << endl;

    for (int i = 0; i <= n; i++)
    {
        double p = rp + i * dp;

        if (i == n) p = rk;

        // Обчислення значень допоміжної функції
        double z1 = z_func(p * p);
        double z2 = z_func(2 * p + p * p);

        // Обчислення основного виразу: z(p^2) + 2z(2p + p^2) + 1
        double result = z1 + 2 * z2 + 1;

        // Виведення рядка таблиці
        cout << "| " << setw(12) << fixed << setprecision(4) << p
            << " | " << setw(20) << fixed << setprecision(7) << result << " |" << endl;
    }

    cout << "---------------------------------------" << endl;

    return 0;
}

// Реалізація допоміжної функції z(x)
double z_func(double x)
{
    if (abs(x) >= 1)
    {
        // Перша умова: |x| >= 1
        double num = cos(2 * x) + 1;
        double den = cos(x) + pow(sin(x), 2);
        return num / den;
    }
    else
    {
        // Друга умова: |x| < 1 (обчислення суми через рекурентність)
        double S = 0;
        double term = 2 * x; // Перший член суми при k=0: (2*x)^1 / 1!

        for (int k = 0; k <= 6; k++)
        {
            S += term;
            // Рекурентна формула для переходу до наступного доданку
            term *= (4 * x * x) / ((2 * k + 2) * (2.0 * k + 3));
        }
        return S;
    }
}