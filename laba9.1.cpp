#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;


int n;
double x, x_p, x_k, dx, e, a, s;


void dod()
{
    if (n <= 0) return;
    a *= x / n;   
}


void sum()
{
    n = 0;
    a = 1.0; 
    s = a;

    do {
        n++;
        dod();
        s += a;

        if (n > 1000000) break; 
    } while (fabs(a) > e);
}

int main()
{
    cout << "x_p = "; cin >> x_p;
    cout << "x_k = "; cin >> x_k;
    cout << "dx  = "; cin >> dx;
    cout << "e   = "; cin >> e;
    cout << endl;

    if (dx == 0) {
        cout << "Помилка: dx не може бути 0\n";
        return 1;
    }

    cout << left << setw(12) << "x"
         << setw(24) << "sum (approx)"
         << setw(24) << "exp(x) (exact)"
         << setw(8)  << "terms" << endl;
    cout << string(68, '-') << endl;

    x = x_p;
    double eps = 1e-12;

    if (dx > 0) {
        while (x <= x_k + eps) {
            sum();
            cout << left << setw(12) << fixed << setprecision(6) << x
                 << setw(24) << setprecision(12) << s
                 << setw(24) << setprecision(12) << exp(x)
                 << setw(8)  << n << endl;
            x += dx;
        }
    }
    else {
        while (x >= x_k - eps) {
            sum();
            cout << left << setw(12) << fixed << setprecision(6) << x
                 << setw(24) << setprecision(12) << s
                 << setw(24) << setprecision(12) << exp(x)
                 << setw(8)  << n << endl;
            x += dx;
        }
    }

    return 0;
}

