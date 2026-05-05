#include<bits/stdc++.h>
using namespace std;
double f(double x){
    return pow(x,3)- x- 2;
}
double df(double x){
    return 3*pow(x,2)-1;
}
int main(){
    double x0,x1,tol;
    int iter=0,max_iter;
    cout<<"Enter initial guess "<<endl;
    cin>>x0;
    
        cout<<"Enter tolerance "<<endl;
        cin>>tol;
        cout<<"Enter max iteration "<<endl;
        cin>>max_iter;
        while(iter<max_iter){
            if(df(x0)==0){
        cout<<"Error!! ";}
            cout<<iter+1<<setw(6)<<x0<<setw(15)<<f(x0)<<setw(15)<<df(x0)<<setw(15)<<x1<<setw(15)<<endl;
            x1=x0-(f(x0)/df(x0));
            if(abs(x1-x0)<tol)break;
            x0=x1;
            iter++;

            
        }
        cout<<"The root is approximately"<<x1<<endl;
    
}