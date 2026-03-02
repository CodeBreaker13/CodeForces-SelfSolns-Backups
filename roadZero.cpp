#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){

    

    long long x,y;
    cin>>x>>y;

    long long a,b;
    cin>>a>>b;

   

    long long initialBounds = min(x,y);
    long long gap = abs(y-x);

    long long minAmount = initialBounds*min(b,2*a) + gap*a;

    cout << minAmount << endl;
    }


return 0;
}