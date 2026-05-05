#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n, m, iterations;
    float u[20][20];

    cout << "\n=== PDE: Laplace Equation ===\n\n";

    cout << "Enter number of rows: ";
    cin >> n;

    cout << "Enter number of columns: ";
    cin >> m;

    cout << "Enter number of iterations: ";
    cin >> iterations;

    // Initialize all values to 0
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            u[i][j] = 0;
        }
    }

    // Boundary conditions
    cout << "\nEnter top boundary values:\n";
    for (int j = 0; j < m; j++) {
        cin >> u[0][j];
    }

    cout << "\nEnter bottom boundary values:\n";
    for (int j = 0; j < m; j++) {
        cin >> u[n - 1][j];
    }

    cout << "\nEnter left boundary values:\n";
    for (int i = 0; i < n; i++) {
        cin >> u[i][0];
    }

    cout << "\nEnter right boundary values:\n";
    for (int i = 0; i < n; i++) {
        cin >> u[i][m - 1];
    }

    // Iteration
    for (int k = 1; k <= iterations; k++) {
        for (int i = 1; i < n - 1; i++) {
            for (int j = 1; j < m - 1; j++) {
                u[i][j] = (u[i + 1][j] + u[i - 1][j] +
                           u[i][j + 1] + u[i][j - 1]) / 4;
            }
        }
    }

    // Print result
    cout << fixed << setprecision(4);
    cout << "\nFinal Grid Values:\n\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << setw(10) << u[i][j];
        }
        cout << endl;
    }

    return 0;
}