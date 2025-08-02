#include <iostream>
using namespace std;

// Function to perform Lagrange Interpolation
double lagrangeInterpolation(double x[], double y[], int n, double value) {
    double result = 0;

    for (int i = 0; i < n; i++) {
        double term = y[i];

        for (int j = 0; j < n; j++) {
            if (j != i) {
                term *= (value - x[j]) / (x[i] - x[j]);
            }
        }

        result += term;
    }

    return result;
}

int main() {
    const int n = 4;
    double x[n] = {5, 6, 9, 11};
    double y[n] = {12, 13, 14, 16};
    double value = 10;

    double result = lagrangeInterpolation(x, y, n, value);

    cout << "Interpolated value at x = " << value << " is " << result << endl;

    return 0;
}
