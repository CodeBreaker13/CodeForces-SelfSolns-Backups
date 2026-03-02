#include<bits/stdc++.h>
using namespace std;
int main(){
    


    int t;
    cin>>t;



    while(t--){


        int n,q;
        cin>>n>>q;



        vector<long long> a(n+1);
        for(int i=1;i<=n;i++) {
            cin>>a[i];
        }

        vector<long long> prefix(n+1,0);
        for(int i=1;i<=n;i++) prefix[i] = prefix[i-1]+a[i];

        long long prevSum = prefix[n];


        
        while(q--){
            long long l,r,k;
            cin>>l>>r>>k;

            long long sub = prefix[r]-prefix[l-1];
            long long newSum = prevSum - sub + (r-l+1)*k;

            if(newSum % 2 != 0) cout<< "YES"<<endl;  
            else cout<< "NO"<<endl;                  
        }
    }
    return 0;
}