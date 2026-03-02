

#include <bits/stdc++.h>
using namespace std;

long long solve(long long n, long long k) {
    if (k > n) return -1;
    if (k == n) return 0;

    long long l = n, r = n;
    for (long long depth = 0; l >= 1 && r >= 1; depth++) {
        if (k >= l && k <= r) return depth;
        l = l / 2;
        r = (r + 1) / 2;
    }
    return -1;
}

int main() {
    

    int t;
    cin >> t;
    while (t--) {
        long long n, k;
        cin >> n >> k;
        cout << solve(n, k) << endl;
    }
    return 0;
}