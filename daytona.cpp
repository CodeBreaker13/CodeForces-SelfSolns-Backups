#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;
    while(t--){

        int n,k;
        cin>>n>>k;

        vector<int> a(n);
        for(int i = 0;i<n;i++){
            cin>>a[i];
        }

       unordered_set<int> present;
       for(int i = 0;i<n;i++)
        present.insert(a[i]);
        if(present.find(k) != present.end())
            cout << "YES" << endl;
        else cout << "NO" << endl;
       
       
        
    }

return 0;
}