#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;

    while(t--){
        
        long long n;
        cin>>n;

        vector<long long> a(n);
        for(int i = 0;i<n;i++){

            cin>>a[i];
        }

        long long minOps = 0;
        bool fine = true;
        
        for(long long i = n-2;i>=0;i--){
            while(a[i] >= a[i+1] && a[i] > 0){

                a[i] /= 2;
                minOps++;


            }
            if(a[i]>=a[i+1]){
                fine = false;
                break;
            }
        }

        if(!fine) cout << -1 << endl;
        else cout << minOps << endl;

    }

return 0;
}