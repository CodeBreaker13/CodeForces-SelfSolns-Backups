#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){

        long long n,x,y;
        cin>>n>>x>>y;


        vector<long long> a(n);
        for(int i = 0;i<n;i++){

            cin>>a[i];

        }

        // vector<vector<long long>> beautifulPairs;

        map<pair<int,int>, long long> hash;
        long long beautifulPairs = 0;

        // (ai+aj) % x == 0 , (ai-aj) % y == 0

        // for(long long i = 0;i<=(n-1);i++){
        //     for(long long j = i+1;j<=(n-1);j++){

        //         if((a[i]+a[j]) % x == 0 && (a[i]-a[j]) % y == 0){

        //             beautifulPairs.push_back({a[i],a[j]});

        //         }
        //     }
        // }

        for(int i = 0;i<=(n-1);i++){

            int modulo1 = a[i]%x;
            int modulo2 = a[i]%y;

            int remaining_mod1 = abs(x-modulo1) % x;
            pair<int,int> remaining = {remaining_mod1,modulo2};

            if(hash.count(remaining)){
                beautifulPairs+=hash[remaining];
            }

            hash[{modulo1 , modulo2}]++;
        }
        cout << beautifulPairs << endl;


    }

return 0;
}