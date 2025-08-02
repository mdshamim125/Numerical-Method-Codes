#include <iostream>
#include <cmath>
using namespace std;

// Function: f(x) = 3*sin(x) - 3*x + 2
double f(double x) {
     return x * x * x - x - 2; // Example: f(x) = x³ - x - 2
}

// False Position Method (Regula Falsi)
void falsePositionMethod(double a, double b, double tolerance, int maxIterations = 100) {
    if (f(a) * f(b) >= 0) {
        cout << "Invalid interval. f(a) and f(b) must have opposite signs." << endl;
        return;
    }

    double c; // Initial approximation

    cout << "False Position Method Iterations:\n";

    for (int i = 1; i <= maxIterations; i++) {
        // Apply the False Position formula
        c = (a * f(b) - b * f(a)) / (f(b) - f(a));

        cout << "Iteration " << i << ": c = " << c << " | f(c) = " << f(c) << endl;

        // Check if solution is close enough
        if (fabs(f(c)) < tolerance) {
            break;
        }

        // Decide the side to repeat the steps
        if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;
    }

    cout << "\nApproximate root is: " << c << endl;
}

int main() {
    double a = 1, b = 2;        // Initial guesses
    double tolerance = 0.0001;  // Accuracy level

    falsePositionMethod(a, b, tolerance);

    return 0;
}
