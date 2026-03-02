#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        map<int,int> freq;

        for(int i = 0;i<n;i++){
            cin>>a[i];
            freq[a[i]]++;
        }
        int maxLen = 0;

        for (int f = 1; f <= n; f++) {
            int count = 0;
            for (auto it : freq) {
                if (it.second >= f) {
                    count++;
                }
            }
            maxLen = max(maxLen, count * f);
        }

        cout << maxLen << endl;

    }

return 0;
}