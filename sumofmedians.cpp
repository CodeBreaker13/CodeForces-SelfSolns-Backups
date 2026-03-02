#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){


        long long n,k;
        cin>>n>>k;

     vector<int> a(n*k);
     for(int i = 0;i<(n*k);i++){
        cin>>a[i];
     }

     long long median = (n+1)/2;
     long long gaps = n-median+1;

     long long sum = 0;
     int idx = (n*k)-gaps;

     for(int i = 0;i<k;i++){
        sum += a[idx];
        idx -= gaps;
     }

     cout << sum << endl;
    }

return 0;
}