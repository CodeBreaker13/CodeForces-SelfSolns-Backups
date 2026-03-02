#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;

    while(t--){


        long long n,x;
        cin>>n>>x;

        vector<int> a(n);

        long long sum = 0;
        for(int i = 0;i<n;i++){
            cin>> a[i];
            sum += a[i];
        }

        long long minBeauty= (sum + x-1)/x;
        long long maxBeauty = 0;

       
        for(int i = 0;i<n;i++){
            maxBeauty += (a[i]+x-1)/x;
        }

        cout << minBeauty<< " " <<maxBeauty<< endl;
    }

return 0;
}