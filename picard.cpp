#include <iostream>
#include <iomanip>
using namespace std;

// Change this function for your ODE
float f(float x, float y) {
    return x - y;        // Example: dy/dx = x - y
}

int main() {
    float x0, y0, h, xn, x;
    int n, iterations;

    cout << "\n=== Picard's Iterative Method ===\n\n";

    cout << "Enter x0: ";
    cin >> x0;

    cout << "Enter y0: ";
    cin >> y0;

    cout << "Enter step size h: ";
    cin >> h;

    cout << "Enter final x xn: ";
    cin >> xn;

    cout << "Enter number of iterations: ";
    cin >> iterations;

    n = (xn - x0) / h;

    float y[50][50];   // simple fixed-size array

    // First approximation y0(x) = y0
    for (int i = 0; i <= n; i++) {
        y[0][i] = y0;
    }

    // Picard iterations
    for (int j = 1; j <= iterations; j++) {
        y[j][0] = y0;

        for (int i = 1; i <= n; i++) {
            x = x0 + i * h;

            float integral = f(x0, y[j - 1][0]);

            for (int k = 1; k < i; k++) {
                integral += 2 * f(x0 + k * h, y[j - 1][k]);
            }

            integral += f(x, y[j - 1][i]);
            integral = integral * h / 2;

            y[j][i] = y0 + integral;
        }
    }

    // Print result table
    cout << fixed << setprecision(4);
    cout << "\nx\t";

    for (int j = 1; j <= iterations; j++) {
        cout << "y" << j << "\t\t";
    }

    cout << endl;

    for (int i = 0; i <= n; i++) {
        x = x0 + i * h;
        cout << x << "\t";

        for (int j = 1; j <= iterations; j++) {
            cout << setprecision(6) << y[j][i] << "\t";
        }

        cout << endl;
    }

    cout << "\nFinal Approximation after " << iterations << " iterations:\n";
    cout << "y(" << xn << ") = " << y[iterations][n] << endl;

    return 0;
}