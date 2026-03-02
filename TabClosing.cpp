#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;

    while(t--){

        long long a,b,n;
        cin>>a>>b>>n;

        if(a <= b){
            cout << 1 << endl;
            continue;
        }

       long long x = a/b;

        if(n <= x){
            cout << 1 << endl;
        }else{
            cout << 2 << endl;
        }
    }

return 0;
}