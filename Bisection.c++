#include<bits/stdc++.h>
using namespace std;

double f(double x) {
    return x*x*x - 4*x - 10;  
}

void bisection(double a, double b, double tolerance, int maxIterations) {
       double c;

    if (f(a) * f(b) >= 0) {
        cout << "Invalid interval. f(a) and f(b) must have opposite signs.\n";
        return ;
    }

    cout << fixed << setprecision(4); // Set precision for decimal output
    cout << "Iteration\t a\t\t b\t\t c\t\t f(c)\n";

    for (int i = 0; i <= maxIterations; i++) {
        
      c = (a + b) / 2;
      cout << i << "\t\t " << a << "\t " << b << "\t " << c << "\t " << f(c) << endl;

        if (fabs(f(c)) < tolerance) {
        cout << "\nStopping at iteration " << i << " because f(c) is within the tolerance limit." << endl;
            break;
        }

        if (f(a) * f(c) < 0) {
            b = c;
        } 
        else {
            a = c;
            
        } 
    }
cout << "The root is approximately: " << c << endl;

}
int main() {
    // Fixed interval and parameters
    double a = 2;
    double b = 3;
    double tolerance = 0.0001;
    int maxIterations = 100;

    bisection(a, b, tolerance, maxIterations);

    return 0;
}
