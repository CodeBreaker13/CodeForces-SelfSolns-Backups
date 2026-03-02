#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;


    while(t--){

        int n,m;
        cin>>n>>m;

        vector<string> s(n);
        for(int i = 0;i<n;i++){

            cin>>s[i];
        }

        int minDiff = INT_MAX;

        // best , cost ==>> k <m (k<4) k<=3
        //s[0][0] - s[1][0] = b-c = 1
        // s[1][1]-s[2][0] = 
        for(int i = 0;i<n;i++){
            for(int j = i+1;j<n;j++){
                int diff = 0;
                for(int k = 0; k<m;k++){

                    diff += abs(s[i][k]-s[j][k]);
                }

                minDiff = min(minDiff,diff);
            }
        }

        cout << minDiff << endl;


    }

return 0;
}