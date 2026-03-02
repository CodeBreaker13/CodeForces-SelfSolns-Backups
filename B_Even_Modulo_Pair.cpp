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

        // x<y y%x % 2 == 0 

        bool found = false;
        for(int i = 0;i<n && !found;i++){
            for(int j = i+1;j<n;j++){

                if( (a[j] % a[i]) % 2 == 0){
                    // ans.push_back(a[i]);
                    // ans.push_back(a[j]);

                    cout << a[i] << " " << a[j] << endl;
                    found = true;
                   break;
                }
                // }else{
                //     ans.push_back(-1);
                //     break;
                // }
            }
            // if(!found) break;
        }

        if(!found) cout<<-1<<endl;
       
    }

return 0;
}