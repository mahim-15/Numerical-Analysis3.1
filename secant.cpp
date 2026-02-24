#include<bits/stdc++.h>
using namespace std;

// Function
double f(double x){
    return pow(x,3) - x - 2;   // Change function if needed
}

int main(){
    double x0, x1, x2, tol;
    int max_iter, iter = 0;

    cout<<"Enter first initial guess (x0): ";
    cin>>x0;

    cout<<"Enter second initial guess (x1): ";
    cin>>x1;

    cout<<"Enter tolerance: ";
    cin>>tol;

    cout<<"Enter max iterations: ";
    cin>>max_iter;

    cout<<"\n";
    cout<<left<<setw(6)<<"Iter"
        <<setw(15)<<"x0"
        <<setw(15)<<"x1"
        <<setw(15)<<"x2"
        <<setw(15)<<"f(x2)"<<endl;

    cout<<"--------------------------------------------------------------------------\n";

    cout<<fixed<<setprecision(6);

    while(iter < max_iter){

        if(f(x1) - f(x0) == 0){
            cout<<"Mathematical Error! Division by zero.\n";
            return 0;
        }

        // Secant Formula
        x2 = x1 - (f(x1)*(x1 - x0)) / (f(x1) - f(x0));

        cout<<setw(6)<<iter+1
            <<setw(15)<<x0
            <<setw(15)<<x1
            <<setw(15)<<x2
            <<setw(15)<<f(x2)<<endl;

        if(abs(x2 - x1) < tol)
            break;

        x0 = x1;
        x1 = x2;
        iter++;
    }

    cout<<"--------------------------------------------------------------------------\n";
    cout<<"The root is approximately: "<<x2<<endl;

    return 0;
}