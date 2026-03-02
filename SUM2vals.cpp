#include<bits/stdc++.h>
using namespace std;
int main(){


    int n,x;
    cin>>n>>x;

   vector <long long> a(n);
   for(int i = 0;i<n;i++){
    cin>>a[i];
   }

    if(n<2){
        cout << -1 << endl;
    }

   unordered_map<long long, int> mp;
    for(int i = 0;i<n;i++){

       long long complement = (x-a[i]);
       if(mp.find(complement) != mp.end()){
        cout << mp[complement]+1 << " " << i+1 << endl;
        return 0;
       }
       mp[a[i]] = i;

    }
    cout << -1 << endl;


return 0;
}