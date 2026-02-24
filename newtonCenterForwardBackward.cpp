#include <bits/stdc++.h>
#define fr(N) for(int i=0;i<N;i++)
using namespace std;

void solve()
{
    int n;
    float x[50], y[50];
    float h;
    float dy, d2y, d3y;

    cout<<"\n=== Newton Central Difference Method ===\n\n";

    cout<<"Enter number of data points: ";
    cin>>n;

    cout<<"Enter values of x:\n";
    fr(n) cin>>x[i];

    cout<<"Enter values of y:\n";
    fr(n) cin>>y[i];

    h = x[1] - x[0];   // Equal spacing assumed

    int mid = n/2;     // Middle index

    if(mid-2 < 0 || mid+2 >= n){
        cout<<"Not enough data points for third derivative.\n";
        return;
    }

    // First Derivative
    dy = (y[mid+1] - y[mid-1]) / (2*h);

    // Second Derivative
    d2y = (y[mid+1] - 2*y[mid] + y[mid-1]) / (h*h);

    // Third Derivative
    d3y = (y[mid+2] - 2*y[mid+1] + 2*y[mid-1] - y[mid-2]) / (2*h*h*h);

    cout<<"\nResults at x = "<<x[mid]<<endl;
    cout<<"---------------------------------------\n";
    cout<<fixed<<setprecision(8);
    cout<<"First Derivative  f'(x)  = "<<dy<<endl;
    cout<<"Second Derivative f''(x) = "<<d2y<<endl;
    cout<<"Third Derivative  f'''(x)= "<<d3y<<endl;
    cout<<"---------------------------------------\n";
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();
    return 0;
}