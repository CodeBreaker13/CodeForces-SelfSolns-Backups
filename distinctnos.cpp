#include<bits/stdc++.h>
using namespace std;
int main(){

    int n;
    cin>>n;

    vector<long long> a(n);
    for(int i = 0;i<n;i++){
        cin>>a[i];
    }

    long long distinct = 0;
    set<int> s;

    for(int x = 0;x<n;x++){
        s.insert(a[x]);
    }

    cout << s.size() << endl;
   

return 0;
}