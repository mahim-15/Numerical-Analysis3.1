#include <bits/stdc++.h>
#define fr(N) for(int i=0;i<N;i++)
using namespace std;

void solve()
{
    int n,i,j;
    float x[20], y[20];
    float diff[20][20];
    float xp,h,u;
    float dy,d2y,d3y;

    cout<<"\n=== Numerical Differentiation using Newton's Forward Formula ===\n\n";

    cout<<"Enter number of data points: ";
    cin>>n;

    cout<<"Enter values of x:\n";
    fr(n) cin>>x[i];

    cout<<"Enter values of y:\n";
    fr(n) cin>>y[i];

    cout<<"Enter value of x at which derivative is required: ";
    cin>>xp;

    h = x[1] - x[0];
    u = (xp - x[0]) / h;

    // Forward Difference Table
    for(i=0;i<n;i++)
        diff[i][0] = y[i];

    for(j=1;j<n;j++){
        for(i=0;i<n-j;i++){
            diff[i][j] = diff[i+1][j-1] - diff[i][j-1];
        }
    }

    cout<<"\nForward Difference Table:\n";
    for(i=0;i<n;i++){
        for(j=0;j<n-i;j++){
            printf("%10.4f ", diff[i][j]);
        }
        cout<<"\n";
    }

    // First Derivative Formula
    dy = (1/h) * (
          diff[0][1]
        + (2*u - 1)/2.0 * diff[0][2]
        + (3*u*u - 6*u + 2)/6.0 * diff[0][3]
    );

    // Second Derivative
    d2y = (1/(h*h)) * (
          diff[0][2]
        + (u - 1) * diff[0][3]
    );

    // Third Derivative
    d3y = diff[0][3] / (h*h*h);

    printf("\nResults at x = %.4f (u = %.4f):\n", xp, u);
    cout<<"-------------------------------------------\n";
    printf("First Derivative  f'(x)  = %.8f\n", dy);
    printf("Second Derivative f''(x) = %.8f\n", d2y);
    printf("Third Derivative  f'''(x)= %.8f\n", d3y);
}

int main()
{
    ios::sync_with_stdio(0); 
    cin.tie(0);

    solve();
    return 0;
}