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

        
        


        // for(int i = 1;i<=(n-1);i++){
        //     if(a[i-1] < a[i] && a[i]>a[i+1]){
        //         // ans = a.size();
        //     // }else if(a[i-1] < a[i]){

        //     cnt++;

        //     }
        // else if(a[i-1]<a[i]){
        //     ans = a.size();
        // }

        int cnt = n;
        for(int i = 1;i<=(n-1);i++){
            if(a[i-1] > a[i]){

                cnt = 1;
                break;
            }
        }
        cout << cnt << endl;
    }

return 0;
}