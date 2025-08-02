#include <iostream>
#include <cmath>
using namespace std;

// Function definition: f(x) = x³ - x - 2
double f(double x) {
    return x * x * x - x - 2;
}

// Secant Method Implementation
void secantMethod(double x0, double x1, double tolerance, int maxIterations = 100) {
    double x2;
    int iteration = 1;

    cout << "Secant Method Iterations:\n";
    
    for(int i = 1; i <= maxIterations; i++){
        if(f(x1) - f(x0) == 0.0){
            cout << "Error: Division by zero in iteration " << iteration << ".\n";
            return;
        }
        
        // Secant formula
        x2 = x1 - (f(x1) * (x1 - x0)) / (f(x1) - f(x0));

        cout << "Iteration " << iteration << ": x = " << x2 << ", f(x) = " << f(x2) << endl;

        if (fabs(x2 - x1) < tolerance) {
            cout << "\nRoot found: " << x2 << endl;
            return;
        }
        else
            x0 = x1;
            x1 = x2;

    }
    
    cout << "Method did not converge within the maximum number of iterations.\n";
    
}

int main() {
    double x0 = 1, x1 = 2;      // Initial guesses
    double tolerance = 0.0001;  // Desired accuracy

    secantMethod(x0, x1, tolerance);

    return 0;
}
