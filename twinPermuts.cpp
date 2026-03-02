#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;


    while(t--){

        int n;
        cin>>n;

        vector<int> a(n);

         vector<int> b(n);

          int maxElement = n+1;

        for(int i = 0;i<n;i++){

            cin>>a[i];
             b[i] = maxElement -a[i];
           
        }
            
      for(auto i : b) cout << i << " ";
        cout << endl;
    }
  

return 0;
}