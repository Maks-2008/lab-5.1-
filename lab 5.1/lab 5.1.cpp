// Lab 5_1 (Варіант 3)
#include <iostream>
#include <cmath>
using namespace std;

// Прототип допоміжної функції
double k(const double x, const double y);

int main()
{
    double p, q;
    cout << "p = "; cin >> p;
    cout << "q = "; cin >> q;

    // Обчислення виразу:
    // ( k(1 + p^2, 1 - q^2) - k^2(1, pq) ) / (1 + k(pq, 1))
    double c = k(1 + p * p, 1 - q * q) - pow(k(1, p * q), 2) / 1 + k(p * q, 1);
    
    cout << "c = " << c << endl;
    return 0;
}

// Визначення функції k(x, y)
double k(const double x, const double y)
{
    return (sin(x) / (x * x + y * y)) + (cos(y) / (1 + abs(x * y)));
}
