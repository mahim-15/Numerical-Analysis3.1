#include <iostream>
#include <iomanip>
using namespace std;

// Change this function for your ODE
float f(float x, float y) {
    return x - y;        // Example: dy/dx = x - y
}

int main() {
    float x0, y0, h, xn;
    int n;

    cout << "\n=== Runge-Kutta 4th Order Method ===\n\n";

    cout << "Enter x0: ";
    cin >> x0;

    cout << "Enter y0: ";
    cin >> y0;

    cout << "Enter step size h: ";
    cin >> h;

    cout << "Enter final x xn: ";
    cin >> xn;

    n = (xn - x0) / h;

    float x[100], y[100];

    x[0] = x0;
    y[0] = y0;

    // RK4 Method
    for (int i = 0; i < n; i++) {
        float k1 = h * f(x[i], y[i]);
        float k2 = h * f(x[i] + h / 2, y[i] + k1 / 2);
        float k3 = h * f(x[i] + h / 2, y[i] + k2 / 2);
        float k4 = h * f(x[i] + h, y[i] + k3);

        y[i + 1] = y[i] + (k1 + 2 * k2 + 2 * k3 + k4) / 6;
        x[i + 1] = x[i] + h;
    }

    // Print Results
    cout << fixed << setprecision(4);
    cout << "\n";
    cout << setw(10) << "x"
         << setw(15) << "y" << endl;
    cout << "--------------------------\n";

    for (int i = 0; i <= n; i++) {
        cout << setw(10) << x[i]
             << setw(15) << setprecision(6) << y[i]
             << endl;
    }

    cout << "\nFinal Approximation:\n";
    cout << "y(" << xn << ") = " << y[n] << endl;

    return 0;
}