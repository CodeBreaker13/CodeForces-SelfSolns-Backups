#include<bits/stdc++.h>
using namespace std;
int main(){

    long long x1,x2,x3,x4;
    cin>>x1>>x2>>x3>>x4;

    vector<long long> X = {x1,x2,x3,x4};

    sort(X.begin(),X.end());

    long long sum = X[3];
    long long l = X[0], m = X[1], n = X[2];
    long long a = (l+m-n)/2;
   long long b = (l+n-m)/2;
    long long c = (m+n-l)/2;

    cout << a << " " << b << " "<< c << endl;

return 0;
}