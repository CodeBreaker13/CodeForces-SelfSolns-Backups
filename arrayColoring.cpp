#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);

        long long totalSum = 0;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            totalSum += a[i];
        }

        if (n >= 2 && totalSum % 2 == 0)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    return 0;
}
