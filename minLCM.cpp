#include<bits/stdc++.h>
using namespace std;

long long smallestDivisor(long long n){
    for(long long d = 2; d*d<=n;d++){
        if(n % d == 0) return d;

    }
    return n;
}
int main(){

    int t;
    cin>>t;

    while(t--){

        long long n;
        cin>>n;

        if(n%2 == 0){
            cout << n/2 << " " << n/2 << endl;

        }else{
            long long d = smallestDivisor(n);
            if(d == n){
                cout << 1 << " " << n-1 << endl;
            }else{

                long long a = n/d;
                long long b = n-a;

                cout << a << " " << b << endl;
            }
        }

       
    }

return 0;
}