#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;


    while(t--){

        long long n;
        cin>>n;

        vector<long long> pillarHts(n);

        iota(pillarHts.begin(),pillarHts.end(), 0LL);

        long long Cost = 0;

       for(int i = 0;i<=(n-2);i++){
        Cost = max(Cost,pillarHts[i]^pillarHts[i+1]);
       }

        
    }

return 0;
}