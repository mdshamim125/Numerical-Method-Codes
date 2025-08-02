#include <iostream>
#include <cmath>
using namespace std;

// Function f(x) = x³ - x - 2
double f(double x) {
    return x * x * x - x - 2;
}

// Derivative f'(x) = 3x² - 1
double f_prime(double x) {
    return 3 * x * x - 1;
}

// Newton-Raphson Method with for loop
void newtonRaphson(double x0, double tolerance, int maxIterations = 100) {
    double x1;

    cout << "Newton-Raphson Iterations:\n";

    for (int iteration = 1; iteration <= maxIterations; iteration++) {
        // Prevent division by zero
        if (f_prime(x0) == 0.0) {
            cout << "Error: Derivative is zero. Cannot continue.\n";
            return;
        }

        x1 = x0 - f(x0) / f_prime(x0);

        cout << "Iteration " << iteration << ": x = " << x1 << ", f(x) = " << f(x1) << endl;

        if (fabs(x1 - x0) <= tolerance) {
            cout << "\nRoot found: " << x1 << endl;
            return;
        }
        
        else 
            x0 = x1;

        
    }

    cout << "Method did not converge within the maximum number of iterations.\n";
}

int main() {
    double a = 1, b = 2;        // Interval [a, b]
    double tolerance = 0.0001;  // Accuracy level

    // Start from initial guess within the interval
    double initialGuess = (a + b) / 2;

    newtonRaphson(initialGuess, tolerance);

    return 0;
}
