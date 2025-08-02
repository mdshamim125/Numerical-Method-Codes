#include <iostream>
using namespace std;

void linearInterpolation(double x0, double y0, double x1, double y1, double x) {
    double result;
    result = y0 + ((x - x0) * (y1 - y0)) / (x1 - x0);
    cout << "Interpolated value at x = " << x << " is: " << result << endl;
}

int main() {
    double x0, y0, x1, y1, x;

    // Input values
    cout << "Enter x0 and y0: ";
    cin >> x0 >> y0;
    cout << "Enter x1 and y1: ";
    cin >> x1 >> y1;
    cout << "Enter value of x to interpolate: ";
    cin >> x;

    // Check division by zero
    if (x0 == x1) {
        cout << "Interpolation not possible (x0 and x1 are equal)." << endl;
        return 1;
    }

    linearInterpolation(x0, y0, x1, y1, x);
    

    return 0;
}
