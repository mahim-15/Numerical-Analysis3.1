#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n, iterations;
    float a[10][10], b[10], x[10], oldX[10];

    cout << "\n=== Jacobi Method ===\n\n";

    cout << "Enter number of equations: ";
    cin >> n;

    cout << "\nEnter coefficients of matrix A:\n";
    for (int i = 0; i < n; i++) {
        cout << "Equation " << i + 1 << ": ";
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    cout << "\nEnter constants B:\n";
    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }

    cout << "\nEnter initial guesses:\n";
    for (int i = 0; i < n; i++) {
        cout << "x" << i + 1 << " = ";
        cin >> x[i];
    }

    cout << "\nEnter number of iterations: ";
    cin >> iterations;

    // Jacobi Iteration
    for (int k = 1; k <= iterations; k++) {

        // Store old values
        for (int i = 0; i < n; i++) {
            oldX[i] = x[i];
        }

        // Calculate new values using old values only
        for (int i = 0; i < n; i++) {
            float sum = b[i];

            for (int j = 0; j < n; j++) {
                if (j != i) {
                    sum = sum - a[i][j] * oldX[j];
                }
            }

            x[i] = sum / a[i][i];
        }

        cout << "\nIteration " << k << ":\n";
        for (int i = 0; i < n; i++) {
            cout << "x" << i + 1 << " = "
                 << fixed << setprecision(6) << x[i] << endl;
        }
    }

    cout << "\nFinal Solution:\n";
    for (int i = 0; i < n; i++) {
        cout << "x" << i + 1 << " = "
             << fixed << setprecision(6) << x[i] << endl;
    }

    return 0;
}