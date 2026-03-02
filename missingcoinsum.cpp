#include<bits/stdc++.h>
using namespace std;
int main(){


    long long n;
    cin>>n;

    vector<long long> x(n);
    for(int i = 0;i<n;i++){
        cin>>x[i];
    }

    sort(x.begin(),x.end());
    long long int cnt = 1;

    for(int i = 0;i<n;i++){

        if(cnt < x[i]){
            break;
        }

        cnt += x[i];
    }

    cout << cnt << endl;

return 0;
}