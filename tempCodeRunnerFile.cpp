#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define fr(N)for(ll i=0;i<N;i++)
#define pb push_back
#define vl vector <float>
#define vll vector <vl>
#define nl "\n"
#define min(a, b) ((a) < (b) ? (a) : (b))
#define max(a, b) ((a) > (b) ? (a) : (b))
#define all(a) a.begin(),a.end()
#define yes cout << "YES" << endl
#define no cout << "NO" << endl
using namespace std;
const ll N= 1e9+7;

void solve()
{
int n,i,j;
vl x,y,diff;
float xp,h,u,dy,d2y,d3y;
cout<<"\n=== Numerical Differentiation using Newton's Forward Formula ==\n\n";
cout<<"Enter number of data points";
cin>>n;
cout<<"Enter values of y:\n";
fr(n){
  cin>>y[i];
}
cout<<"Enter value of x at which derivative  is required: ";
cin>>xp;
h=x[1]-x[0];
u=(xp-x[0]) /h;

fr(n)diff[i][0]=y[i];
for(int j=1;j<n;j++){
  for(int i=0;i<n-j;i++){
    diff[i][j]=diff[i+1][j]-diff[i][j-1];

    cout<<"\n Forward difference Table: "<<endl;
    fr(n){
      for(int j=0;j<n-i;j++){
        printf("%0.4f  ",diff[i][j] );
      }
      cout<<"\n";
    }

  }
}

}

int main()
{
ios::sync_with_stdio(0); cin.tie(0);

  solve();
  
  return 0;
}