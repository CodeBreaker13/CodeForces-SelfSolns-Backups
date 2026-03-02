#include<bits/stdc++.h>
using namespace std;
int main(){

    int n;
    cin>>n;

    vector<int> a(n);
    for(int i = 0;i<n;i++){
        cin>>a[i];
    }

    int minOps = 0;
    for(int i = 0;i<n;i++){
        if(a[i] == 0){
            cout<< minOps << endl;
            break;
        }
    }

    int minOps2 = INT_MAX;
    for(int i = 0;i<n;i++){
        minOps2 = min(minOps2,abs(a[i]));
    }

    cout<< minOps2<<endl;

return 0;
}