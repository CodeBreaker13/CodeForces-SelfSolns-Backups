#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;

    while(t--){

        int n;
        cin>>n;

        vector<int> b(n);
        for(int i = 0;i<n;i++){

            cin>>b[i];
        }

        vector<long long> vikaArr;
        vikaArr.push_back(b[0]);

        for(int i = 1;i<n;i++){

            if(b[i-1] <= b[i]){
                vikaArr.push_back(b[i]);


            }else{

                vikaArr.push_back(b[i]);
                vikaArr.push_back(b[i]);
            }
        }

        cout << vikaArr.size() << endl;
        for(auto x : vikaArr) cout << x << " ";
        cout << endl;
    }

return 0;
}
