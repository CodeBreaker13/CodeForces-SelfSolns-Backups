#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;

    while(t--){

        long long n;
        cin>>n;

        vector<long long> a(n);

        long long zeroCnt = 0, oneCnt = 0;
        for(int i = 0;i<n;i++){
            cin>>a[i];

            if(a[i] == 0) zeroCnt++;
            if(a[i] == 1) oneCnt++;

        }

        long long fullSubs = oneCnt*(1LL << zeroCnt);
        cout << fullSubs << endl;

       

    }

return 0;
}