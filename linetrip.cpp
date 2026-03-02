#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){

        int n,x;
        cin>>n>>x;

        vector<int> a(n);


        for(int i = 0;i<n;i++){
            cin>>a[i];

        }

        a.insert(a.begin(),0);
        a.push_back(x);

        int maxGap = 0;
        for(int i = 1;i<(int)a.size();i++){
            maxGap = max(maxGap,abs(a[i-1]-a[i]));
        }

        int lastGap = x-a[n];
        int minVol = max(maxGap,2*lastGap
        );

        cout << minVol <<endl;


    }

return 0;
}


