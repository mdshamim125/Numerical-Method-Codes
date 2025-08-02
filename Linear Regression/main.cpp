#include <iostream>
using namespace std;

int main() {
    const int n = 5;

    // Input data: Week (x) and Sales in Thousands (y)
    double x[n] = {1, 2, 3, 4, 5};
    double y[n] = {1.2, 1.8, 2.6, 3.2, 3.8};

    double sum_x = 0, sum_y = 0, sum_xy = 0, sum_x2 = 0;

    // Calculate required sums
    for (int i = 0; i < n; i++) {
        sum_x += x[i];
        sum_y += y[i];
        sum_xy += x[i] * y[i];
        sum_x2 += x[i] * x[i];
    }

    // Calculate means
    double x_bar = sum_x / n;
    double y_bar = sum_y / n;
    double xy_bar = sum_xy / n;
    double x2_bar = sum_x2 / n;

    // Calculate slope (a1) and intercept (a0)
    double a1 = (xy_bar - x_bar * y_bar) / (x2_bar - x_bar * x_bar);
    double a0 = y_bar - a1 * x_bar;

    // Output regression equation
    cout << "Linear Regression Equation: y = " << a0 << " + " << a1 << " * x" << endl;

    // Predict sales for a given week
    double week;
    cout << "Enter a week number to predict sales: ";
    cin >> week;

    double predicted_sales = a0 + a1 * week;
    cout << "Predicted Sales for Week " << week << " = " << predicted_sales << " thousand units" << endl;

    return 0;
}
