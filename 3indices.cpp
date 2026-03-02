#include<bits/stdc++.h>
using namespace std;
int main(){

    int T;
    cin>>T;

    while(T--){

        int n;
        cin>>n;

        vector<int> P(n);
        for(int i = 0;i<n;i++){
            cin>>P[i];
        }

        bool foundIndex = false;

        for(int i = 1;i<=n-2;i++){
            if(P[i-1] < P[i] && P[i]>P[i+1]){
                cout << "YES" << endl;
                cout << (i) << " " << i+1 << " "<< i+2 << endl;
              foundIndex = true;
              break;

            }
        }
        if(!foundIndex){
            cout << "NO" << endl;
        }
      

    }

return 0;
}