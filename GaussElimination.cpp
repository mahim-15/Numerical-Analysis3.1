#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;

    cout << "\n=== Gauss Elimination Method ===\n\n";

    cout << "Enter number of equations: ";
    cin >> n;

    float a[10][10], x[10];

    cout << "\nEnter augmented matrix coefficients:\n";
    cout << "Example for 2 equations: a b c means ax + by = c\n\n";

    for (int i = 0; i < n; i++) {
        cout << "Equation " << i + 1 << ": ";
        for (int j = 0; j <= n; j++) {
            cin >> a[i][j];
        }
    }

    // Forward Elimination
    for (int i = 0; i < n - 1; i++) {
        for (int k = i + 1; k < n; k++) {
            float factor = a[k][i] / a[i][i];

            for (int j = i; j <= n; j++) {
                a[k][j] = a[k][j] - factor * a[i][j];
            }
        }
    }

    // Back Substitution
    for (int i = n - 1; i >= 0; i--) {
        x[i] = a[i][n];

        for (int j = i + 1; j < n; j++) {
            x[i] = x[i] - a[i][j] * x[j];
        }

        x[i] = x[i] / a[i][i];
    }

    // Print Result
    cout << fixed << setprecision(6);
    cout << "\nSolution:\n";

    for (int i = 0; i < n; i++) {
        cout << "x" << i + 1 << " = " << x[i] << endl;
    }

    return 0;
}