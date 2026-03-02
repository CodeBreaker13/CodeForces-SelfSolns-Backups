#include<bits/stdc++.h>
using namespace std;
int main(){
     

    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;

        vector<int> a(n);
     
        for(int i = 0;i<n;i++){
            cin>>a[i];
        }

        // for(int i = 1;i<n;i++){
        //     if(a[i-1] <= a[i]){

        //         cout<< "YES" << endl;
               

        //     }else if(a[i-1] >= a[i]){
        //         swap(a[i-1],a[i]);
        //         cout<< "YES" <<endl;
        //     }else{
        //         cout<< "NO" << endl;

        if( k == 1){
            if( is_sorted(a.begin(),a.end())) cout << "YES" << endl;
            else cout<< "NO" << endl;
        }else{
            cout<< "YES" << endl;
        }
            }
            return 0;
        }
  