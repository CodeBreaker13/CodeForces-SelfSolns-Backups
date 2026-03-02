#include<bits/stdc++.h>
using namespace std;
int main(){
      

    int t;
    cin>>t;
    

    while(t--){

        int n;
        cin>>n;

        int xorResult = 0;
        vector<int> a(n);
        for(int i = 0;i<n;i++){
            cin>>a[i];

            xorResult ^= a[i];
        }       


       if( (n%2) != 0 || xorResult == 0){
        cout<< xorResult << endl;
       }else{
        cout<< -1 << endl;
       }
         }

       return 0;

    }
