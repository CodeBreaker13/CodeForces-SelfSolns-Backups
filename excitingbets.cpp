#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){

        int a,b;
        cin>>a>>b;

        if(a==b){
            cout << 0 << " " << 0 << endl;
            continue;
        }

        long long gcd = abs(a-b);
        long long rem = a%gcd;

        long long minOps = min(rem,gcd-rem);

        cout << gcd << " " << minOps << endl;


        
    }

return 0;
}