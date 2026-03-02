#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while (t--){


        long long n,k;
        cin>>n>>k;

        vector<long long> a(k);

        if(k%2 == 1){
            for(int i = 0;i<=k-1;i++) a[i] = n;

        }else{
            for(int i = 0;i<=k-2;i++) a[i] = n;
            a[k-1] = 0;
        }

       
        for(int i = 0;i<=k-1;i++){
            cout << a[i] << " ";
        }

        cout << endl;




    }
    

return 0;
}