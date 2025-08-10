#include <bits/stdc++.h>
using namespace std;

double func(double x) {
    return 2 * x - log10(x) - 7;
}

void regulaFalsi(double x1, double x2, double tolerance, int maxIterations) {
    if (func(x1) * func(x2) >= 0) {
        cout << "Invalid interval. f(a) and f(b) must have opposite signs.\n";
        return;
    }

    double c;
    cout << fixed << setprecision(4);
    cout << "Iter\ta\t\tb\t\tc\t\tf(c)\n";

    for (int i = 1; i <= maxIterations; i++) {
        c = (x1 * func(x2) - x2 * func(x1)) / (func(x2) - func(x1));


        cout << i << "\t" << x1 << "\t" << x2 << "\t" << c << "\t" << func(c) << endl;

        if (fabs(func(c)) < tolerance) {
            cout << "\nThe Approximate root is: " << c << endl;
            cout << " Total Iterations: " << i << endl;
            return;
        }

        if (func(x1) * func(c) < 0)
            x2 = c;
        else
            x1 = c;
    }

    cout << "\n Method did not converge in " << maxIterations << " iterations.\n";
}

int main() {
    double x1 = 3.5;
    double x2 = 4;
    double tolerance = 0.0001;
    int maxIterations = 1000;

    regulaFalsi(x1, x2, tolerance, maxIterations);
    return 0;
}