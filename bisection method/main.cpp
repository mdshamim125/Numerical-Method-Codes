#include <iostream>
#include <cmath>
using namespace std;

// Function: f(x) = x³ - x - 2
double f(double x) {
    return x * x * x - x - 2;
}

// Bisection Method
void bisectionMethod(double a, double b, double tolerance, int maxIterations = 100) {
    if (f(a) * f(b) >= 0) {
        cout << "Invalid interval. f(a) and f(b) must have opposite signs." << endl;
        return;
    }

    double c;

    cout << "Bisection Method Iterations:\n";

    for (int i = 1; i <= maxIterations; i++) {
        c = (a + b) / 2.0;

        cout << "Iteration " << i << ": c = " << c << " | f(c) = " << f(c) << endl;

        // Check if the result is within the required tolerance
        if (fabs(f(c)) <= tolerance || fabs(b - a) < tolerance)
             break;


        // Decide which subinterval to use for the next iteration
        if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;
    }

    cout << "\nApproximate root is: " << c << endl;
}

int main() {
    double a = 2, b = 1;        // Initial guesses
    double tolerance = 0.0001;  // Accuracy level

    bisectionMethod(a, b, tolerance);

    return 0;
}
