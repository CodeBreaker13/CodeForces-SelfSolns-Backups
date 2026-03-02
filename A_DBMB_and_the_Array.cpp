#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){


        int n,s,x;
        cin>>n>>s>>x;
        int totalSum = 0;
        vector<int> a(n);
        for(int i = 0;i<n;i++){
            cin>>a[i];

            totalSum+=a[i];
            
        }

        if((s-totalSum) % x == 0 && s >= totalSum){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }

        // if(totalSum == s){
        //     cout << "YES" << endl;
        // }else if(abs(s-totalSum) == x || s%totalSum == 0 || a[0] < x){

        //     cout << "YES" << endl;


        // }else{
        //     cout << "NO" << endl;
        // }

       
    //    for(int i = 0;i<n;i++){

    //     if(totalSum != s){
    //         a[x] = totalSum - a[x];
    //     }

    //    }
        

        
    }

return 0;
}