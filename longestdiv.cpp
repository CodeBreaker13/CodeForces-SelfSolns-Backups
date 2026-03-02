#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a, long long b) {
    return b == 0 ? a : gcd(b, a % b);
}

long long lcm(long long a, long long b) {
    return a / gcd(a, b) * b;
}

int main() {
    


    int t;
    cin>>t;


    while (t--) {



        long long n;
        cin>>n;

        
        int ans = 1;
        for (long long l = 1; l <= 100; l++) {   
            long long curLCM = 1;
            for (long long r = l; r <= l + 60; r++) {
                curLCM = lcm(curLCM, r);
                if (curLCM > n) break;
                if (n % curLCM == 0) {
                    ans = max(ans, (int)(r - l + 1));
                }
            }
        }
        cout << ans << endl;
    }
    return 0;
}