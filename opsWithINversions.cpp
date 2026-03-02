#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;


    while(t--){

        int n;
        cin>>n;

        vector<int> a(n);
        for(int i = 0;i<n;i++){
            cin>>a[i];

        }

      
       int maxOps =0;
       int prefixMax = a[0];

       for(int j = 1;j<=(n-1);j++){
        if(a[j] < prefixMax) maxOps++;
        else prefixMax = a[j];
       }

       cout << maxOps << endl;
    }

return 0;
}