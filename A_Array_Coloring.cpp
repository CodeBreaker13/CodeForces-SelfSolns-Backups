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


        bool possible = true;

        for(int idx = 1;idx<=(n-1);idx++){

            if((a[idx-1] % 2 == 0 && a[idx] % 2 == 0) || (a[idx-1] % 2 == 1 && a[idx] % 2 == 1)){

                possible = false;
                break;
                // cout << "YES" << endl;
            }
        }

        if(possible){
            cout << "YES" << endl;
        }else{

            cout << "NO" << endl;
        }
    }

return 0;
}