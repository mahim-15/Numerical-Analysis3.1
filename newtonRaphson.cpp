#include<bits/stdc++.h>
using namespace std;

// Function
double f(double x){
    return pow(x,3) - x - 2;   // Change function if needed
}

// Derivative of function
double df(double x){
    return 3*pow(x,2) - 1;
}

int main(){
    double x0, x1, tol;
    int max_iter, iter = 0;

    cout<<"Enter initial guess: ";
    cin>>x0;

    cout<<"Enter tolerance: ";
    cin>>tol;

    cout<<"Enter max iterations: ";
    cin>>max_iter;

    cout<<"\n";
    cout<<left<<setw(6)<<"Iter"
        <<setw(15)<<"x0"
        <<setw(15)<<"f(x0)"
        <<setw(15)<<"df(x0)"
        <<setw(15)<<"x1"<<endl;

    cout<<"--------------------------------------------------------------------------\n";

    cout<<fixed<<setprecision(6);

    while(iter < max_iter){
        if(df(x0) == 0){
            cout<<"Mathematical Error! Derivative is zero.\n";
            return 0;
        }

        x1 = x0 - f(x0)/df(x0);

        cout<<setw(6)<<iter+1
            <<setw(15)<<x0
            <<setw(15)<<f(x0)
            <<setw(15)<<df(x0)
            <<setw(15)<<x1<<endl;

        if(abs(x1 - x0) < tol)
            break;

        x0 = x1;
        iter++;
    }

    cout<<"--------------------------------------------------------------------------\n";
    cout<<"The root is approximately: "<<x1<<endl;

    return 0;
}