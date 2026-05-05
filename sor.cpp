#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n, iterations;
    float a[10][10], b[10], x[10], oldX[10], w;

    cout << "\n=== SOR Method ===\n\n";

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

    cout << "\nEnter relaxation factor w: ";
    cin >> w;

    cout << "\nEnter number of iterations: ";
    cin >> iterations;

    // SOR Iteration
    for (int k = 1; k <= iterations; k++) {

        for (int i = 0; i < n; i++) {
            oldX[i] = x[i];
        }

        for (int i = 0; i < n; i++) {
            float sum = b[i];

            for (int j = 0; j < n; j++) {
                if (j != i) {
                    sum = sum - a[i][j] * x[j];
                }
            }

            float gaussValue = sum / a[i][i];

            x[i] = (1 - w) * oldX[i] + w * gaussValue;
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