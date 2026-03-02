#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;
    while(t--){

        long long a,b;
        cin>>a>>b;

        int ans = INT_MAX;

        int first = (b == 1 ? 1:0);
        for(int x = first; x<=30;x++){

            long long A = a;
            long long B = b+x;
            int cnt = x;

            while(A>0){
                A = A/ B;
                cnt++;
            }

            ans = min(cnt,ans);

        }
        cout << ans << endl;

    }

return 0;
}