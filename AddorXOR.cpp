
       
       
        // if( a == x && (a<b)) {
           
        //     a = a+1;

        //     minCost++;
        // }else if( b == y && (a<b)){

        //     a = a^1;
        //     minCost++;

        // }
        
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long a, b, x, y;
        cin >> a >> b >> x >> y;

        if (a == b) {
            cout << 0 << "\n";
            continue;
        }

        long long ans = LLONG_MAX;

       
        if (b >= a)
            ans = min(ans, (b - a) * x);

      
        long long afterXor = (a ^ 1);
        if (b >= afterXor)
            ans = min(ans, y + (b - afterXor) * x);

        
        long long afterPlus = a + 1;
        long long afterPlusXor = (afterPlus ^ 1);
        if (b >= afterPlusXor)
            ans = min(ans, x + y + (b - afterPlusXor) * x);

    
        long long afterXorPlus = (a ^ 1) + 1;
        long long afterXorPlusXor = (afterXorPlus ^ 1);
        if (b >= afterXorPlusXor)
            ans = min(ans, y + x + y + (b - afterXorPlusXor) * x);

       
        if ((a ^ 1) == b)
            ans = min(ans, y);

        if (ans == LLONG_MAX)
            cout << -1 << "\n";
        else
            cout << ans << "\n";
    }
    return 0;
}
