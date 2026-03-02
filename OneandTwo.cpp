#include<bits/stdc++.h>
using namespace std;
int main(){
      

    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

    vector<int> a(n);

        int twos= 0;
        for (int i = 0; i < n; i++)
        {
            cin>>a[i];

            if(a[i] == 2) twos++;
            
       
        }

        if(twos % 2 != 0){
            cout << -1 << endl;
            continue;
        }

        int want = twos/2;

        int prefixTwos = 0;
        int k = -1;

        for(int i = 0;i<n;i++){
            if(a[i] == 2) prefixTwos++;
            if(prefixTwos == want){
                k = i+1;
                break;
            }
        }
        cout << k << endl;
    }
return 0;
}