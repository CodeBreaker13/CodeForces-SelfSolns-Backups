#include<bits/stdc++.h>
using namespace std;
int main(){

    int n,a,b,c;

    cin>>n>>a>>b>>c;
    int miniCondn = INT_MIN;

    // 7,7,5,2=>> firstDp = 0 piece, base condn
    // 0,-oo,-oo,-oo,-oo,-oo,-oo,-oo
    // dp5 = dp5 , dp0 + 1 == 1max(dp5) 

    vector<int> dp(n+1,miniCondn);
    dp[0] = 0;
    for(int i = 1;i<=n;i++){
        if(i>=a ) dp[i] = max(dp[i],dp[i-a]+1);
        if (i>=b) dp[i] = max(dp[i], dp[i-b] + 1);
        if (i>=c) dp[i] = max(dp[i], dp[i-c] + 1);
    }

    cout << dp[n] << endl;


return 0;
}