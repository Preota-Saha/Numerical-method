#include <bits/stdc++.h>
using namespace std;

double func(double x)
{
    return x * x * x - 9 * x ;
}

double derivFunc(double x)
{
    return 3 * x * x - 9;
}

void NewtonRaphson(double x)
{
    double x1;
    int Iter = 1;
    cout << fixed << setprecision(4);
    cout << "Iter\t\tx0\t\tx1\t\tx2\n";
    while (true)
    {
        double f = func(x);
        double Df = derivFunc(x);
        if (Df == 0)
        {
            cout << "Math Error: Division by zero.\n";
            return;
        }
        x1 = x - f / Df;
        cout << Iter << "\t\t" << x << "\t\t" << x1 << "\t\t" << x1 << endl;
        if (fabs(x1 - x) <= 000.1)
        {
            break;
        }
        x = x1;
        Iter++;
    }
    cout << "\nThe value of the root is: " << x1 << endl;
}
int main()
{
    double x1 = 2;
    NewtonRaphson(x1);
    return 0;
}