#include <iostream>
#include <iomanip>  // for setw()
using namespace std;

// Function to generate and print Forward Difference Table
void forwardDifferenceTable(double x[], double y[], int n) {
    double diff[n][n];  // 2D array to store forward differences

    // Step 1: Initialize the first column of the table with y values
    for (int i = 0; i < n; i++) {
        diff[i][0] = y[i];
    }

    // Step 2: Construct the forward difference table
    for (int j = 1; j < n; j++) {
        for (int i = 0; i < n - j; i++) {
            // Difference between successive values in previous column
            diff[i][j] = diff[i + 1][j - 1] - diff[i][j - 1];
        }
    }

    // Step 3: Print the table with x values on the left
    cout << "\nForward Difference Table:\n";
    cout << setw(10) << "x" << setw(10) << "y";

    // Header for differences: Δy, Δ^2y, Δ^3y, ...
    for (int j = 1; j < n; j++) {
        cout << setw(10) << "Δ^" + to_string(j) + "y";
    }
    cout << endl;

    // Display the table row by row
    for (int i = 0; i < n; i++) {
        cout << setw(10) << x[i];          // Print x value
        for (int j = 0; j < n - i; j++) {  // Print only valid differences
            cout << setw(10) << diff[i][j];
        }
        cout << endl;
    }
}

int main() {
    int n = 5;

    // // Take number of data points from the user
    // cout << "Enter number of data points: ";
    // cin >> n;

    // double x[n], y[n];
    // double x[n] = {{1891}, {1901}, {1911}, {1921}, {1931}};
    // double y[n] = {{46}, {66},  {81}, {93}, {101}};
    double x[n] = {1891, 1901, 1911, 1921, 1931};
    double y[n] = {46, 66, 81, 93, 101};
    

    // // Input x values
    // cout << "Enter x values:\n";
    // for (int i = 0; i < n; i++) cin >> x[i];

    // // Input corresponding y values
    // cout << "Enter corresponding y values:\n";
    // for (int i = 0; i < n; i++) cin >> y[i];

    // Generate and print the forward difference table
    forwardDifferenceTable(x, y, n);

    return 0;
}
