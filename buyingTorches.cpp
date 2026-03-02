#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){

        long long x,y,k;
        cin>>x>>y>>k;

        long long S = (y+1)*k;
        long long n = (S - 1 + (x-2))/(x-1);

        long long minTrades = n+k;
        cout << minTrades << endl;
    }

return 0;
}

