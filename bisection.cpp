#include<bits/stdc++.h>
#define ll long long 
using namespace std;

double f(double x){
    return pow(x,3) - x - 2;
}

int main(){
    double a,b,c,tol;
    int max_iter,iter=0;

    cout<<"Enter lower bound (a): ";
    cin>>a;
    cout<<"Enter upper bound (b): ";
    cin>>b;

    if(f(a)*f(b) >= 0){
        cout<<"Error!! f(a) & f(b) must have opposite signs. Try different bounds.\n";
    }
    else{
        cout<<"Enter tolerance: ";
        cin>>tol;
        cout<<"Enter max iterations: ";
        cin>>max_iter;

        cout<<"\n";
        cout<<left<<setw(6)<<"Iter"
            <<setw(15)<<"a"
            <<setw(15)<<"b"
            <<setw(15)<<"c"
            <<setw(15)<<"f(c)"<<endl;

        cout<<"--------------------------------------------------------------------------\n";

        cout<<fixed<<setprecision(6);

        while(iter < max_iter){
            c = (a+b)/2.0;

            cout<<setw(6)<<iter+1
                <<setw(15)<<a
                <<setw(15)<<b
                <<setw(15)<<c
                <<setw(15)<<f(c)<<endl;

            if(abs(f(c)) < tol || (b-a)/2.0 < tol){
                break;
            }

            if(f(a)*f(c) < 0)
                b = c;
            else
                a = c;

            iter++;
        }

        cout<<"--------------------------------------------------------------------------\n";
        cout<<"The root is approximately: "<<c<<endl;
    }
}