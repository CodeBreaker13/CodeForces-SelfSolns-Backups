#include<bits/stdc++.h>
using namespace std;
int main(){

    int n,x;
    cin>>n>>x;

    vector<int> a(n);
    for(int i = 0;i<n;i++){
        cin>>a[i];
    }

   int complement = 0;
   unordered_map<int,pair<int,int>> mp;

   for(int i = 0;i<n;i++){
    for(int j = i+1;j<n;j++){
        int fourSum = a[i]+a[j];
        int remaining = x-fourSum;

        if(mp.find(remaining) != mp.end()){
          int p = mp[remaining].first;
          int q = mp[remaining].second;
             if (p != i && p != j && q != i && q != j) {
                    cout << p+1 << " " << q+1 << " " << i+1 << " " << j+1 <<endl;
                    return 0;
                }

        }
    }

    for(int j = 0;j<i;j++){
        mp[a[i]+a[j]] = {j,i};
    }
   }

   cout << -1 << endl;


   

return 0;
}