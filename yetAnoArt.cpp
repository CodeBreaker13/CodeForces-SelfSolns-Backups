#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){

        int n;
        cin>>n;

        vector<long long> a(n);

        for(int i=0;i<n;i++){
            cin>>a[i];
        }

        long long ways = 0;

        for(long long x = 2;x<=1e6;x++){
            bool fine = false;
            for(int i = 0;i<n;i++){
                if(__gcd(a[i],x) == 1){
                    fine = true;
                    break;

                }
            }
            if(fine){
                ways = x;
                break;
            }
        }
        cout << ways << endl;
    }

return 0;
}