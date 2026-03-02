#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        vector<long long> p(n);
        for (int i = 0; i < n; i++){
            cin>>p[i];
        }

        long long k = 0;
        for(int i = 0;i<n;i++){
            long long distance = p[i] - (i+1);
            k = __gcd(k,distance);

        }
        cout << abs(k) << endl;

        
    }

return 0;
}