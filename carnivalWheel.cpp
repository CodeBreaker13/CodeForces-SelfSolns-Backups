#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;

    while(t--){

        int l,a,b;
        cin>>l>>a>>b;

        int g = __gcd(b,l);
        int maxPrize = l-g+(a%g);

        cout << maxPrize << endl;

       
    }

return 0;
}