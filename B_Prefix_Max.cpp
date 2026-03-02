#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){

        int n;
        cin>>n;

        vector<int> a(n);
        for(int i = 0;i<=(n-1);i++){

            cin>>a[i];

        }

        // sort(a.begin(),a.end());
        // reverse(a.begin(),a.end());

         int maxVal = 0;
        // for(int i = 1;i<=(n-1);i++){

        //     maxVal += max(a[i-1],a[i]);
        // }

        int largestNo = *max_element(a.begin(),a.end());

        maxVal = largestNo * n;

        cout << maxVal << endl;
    }

return 0;
}