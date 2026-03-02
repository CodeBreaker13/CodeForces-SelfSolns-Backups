#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;


    while(t--){

        long long n,c;
        cin>>n>>c;

        vector<long long> a(n);
        for(int i= 0;i<n;i++){

            cin>>a[i];

        }


        vector<long long> teleCosts(n);
        for(int i = 0;i<=(n-1);i++){

            teleCosts[i] = (i+1) +a[i];

        }

        sort(teleCosts.begin(),teleCosts.end());


        // 1 1 1 1 1 => 1 1 _ 1 1
        
        // 1 1 1 1 1 => 2 3 4 5 6 ending pt c 
        // (c - p[i]) + (c-newpi) = 6-2 + 4-3 = 1
        // as 1 < 4 so cnt = 2;

        long long maxTeleporters = 0;

        vector<long long> prefix(n);

        prefix[0] = teleCosts[0];
        for(int i = 1;i<=(n-1);i++){

            prefix[i] = teleCosts[i] + prefix[i-1];

        }

        for(int i = 0;i<(prefix.size());i++){

            if(prefix[i] <= c){
                maxTeleporters = i+1;


            }
        }


        cout << maxTeleporters << endl;
    }

return 0;
}