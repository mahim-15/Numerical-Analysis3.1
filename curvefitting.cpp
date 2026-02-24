#include <bits/stdc++.h>
#define fr(N) for(int i=0;i<N;i++)
using namespace std;

void solve()
{
    int n;
    float x[50], y[50];
    float sumx=0, sumy=0, sumxy=0, sumx2=0;
    float a,b;

    cout<<"\n=== Curve Fitting using Least Squares Method ===\n\n";

    cout<<"Enter number of data points: ";
    cin>>n;

    cout<<"Enter values of x:\n";
    fr(n){
        cin>>x[i];
        sumx += x[i];
        sumx2 += x[i]*x[i];
    }

    cout<<"Enter values of y:\n";
    fr(n){
        cin>>y[i];
        sumy += y[i];
        sumxy += x[i]*y[i];
    }

    b = (n*sumxy - sumx*sumy) / (n*sumx2 - sumx*sumx);
    a = (sumy - b*sumx) / n;

    cout<<"\n-------------------------------------------\n";
    cout<<fixed<<setprecision(6);
    cout<<"Intercept (a) = "<<a<<endl;
    cout<<"Slope (b)     = "<<b<<endl;
    cout<<"\nFitted Line Equation:\n";
    cout<<"y = "<<a<<" + "<<b<<"x\n";
    cout<<"-------------------------------------------\n";
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();
    return 0;
}