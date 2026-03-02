#include<bits/stdc++.h>
using namespace std;
int main(){

    int n,m;
    cin>>n>>m;

    vector<int> a(n);
    for(int i = 0;i<n;i++){

        cin>>a[i];
    }

    sort(a.begin(),a.end());

    int sum = 0, cnt = 0;
    for(int i = 0;i<=n-1 && cnt < m;i++){

        if(a[i] < 0){
        sum += a[i];
        cnt++;
    }else break;
}

    cout << abs(sum)<<endl;

return 0;
}