#include <iostream>
#include <cmath>
using namespace std;

// Define the function f(x) to integrate
double f(double x) {
    // Example function: f(x) = x^2 + 1
    return x * x + 1;
}

// Trapezoidal Rule Function
// Formula: I ≈ (h / 2) * [f(x0) + 2*f(x1) + 2*f(x2) + ... + 2*f(x_{n-1}) + f(xn)]
double trapezoidal(double a, double b, int n) {
    double h = (b - a) / n;  // Step size h = (b - a) / n
    double sum = f(a) + f(b);  // First and last terms are added once

    for (int i = 1; i < n; i++) {
        sum += 2 * f(a + i * h);  // Interior terms multiplied by 2
    }

    return (h / 2) * sum;  // Final result
}

// Simpson's 1/3 Rule Function
// Formula: I ≈ (h / 3) * [f(x0) + 4*f(x1) + 2*f(x2) + 4*f(x3) + ... + f(xn)]
// Note: n must be even
double simpsons(double a, double b, int n) {
    if (n % 2 != 0) {
        // Simpson's Rule requires even number of intervals
        cout << "Error: n must be even for Simpson's rule.\n";
        return -1;
    }

    double h = (b - a) / n;  // Step size h
    double sum = f(a) + f(b);  // First and last terms

    // Loop through odd and even indexed points
    for (int i = 1; i < n; i++) {
        if (i % 2 == 0)
            sum += 2 * f(a + i * h);  // Even index: multiply by 2
        else
            sum += 4 * f(a + i * h);  // Odd index: multiply by 4
    }

    return (h / 3) * sum;  // Final result
}

int main() {
    double a, b;
    int n;

    // User input for lower and upper limit, and number of intervals
    cout << "Enter lower limit a: ";
    cin >> a;
    cout << "Enter upper limit b: ";
    cin >> b;
    cout << "Enter number of subintervals n: ";
    cin >> n;

    // Call both integration methods
    double trapResult = trapezoidal(a, b, n);
    double simpResult = simpsons(a, b, n);

    // Output the results
    cout << "\n--- Numerical Integration Results ---\n";
    cout << "Trapezoidal Rule: " << trapResult << endl;

    if (n % 2 == 0)
        cout << "Simpson's 1/3 Rule: " << simpResult << endl;
    else
        cout << "Simpson's Rule not applied (n must be even)\n";

    return 0;
}
