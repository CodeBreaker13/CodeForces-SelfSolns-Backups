// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
    
//     int t = 1;
//     if(!(cin.peek() == EOF)) {
//     }
//     long long first;
//     if(!(cin >> first)) return 0;
//     vector<long long> outputs;
//     if(cin.peek() == '\n' || cin.peek() == ' ') {
//     }
//     int t_cases = (int)first;
//     for (int tc = 0; tc < t_cases; ++tc) {
//         int n;
//         cin >> n;
//         string s;
//         s.reserve(n);
//         for (int i = 0; i < n; ++i) {
//             char c; 
//             cin >> c;
//             s.push_back(c);
//         }
//         long long k;
//         cin >> k;

//         long long last_protected = LLONG_MIN/4;
//         long long ans = 0;
//         for (int i = 0; i < n; ++i) {
//             if (s[i] == '1') {
//                 long long need_pos = i - (k - 1); 
//                 if (last_protected < need_pos) {
                    
//                     ans++;
//                     last_protected = i;
//                 }
//             }
//         }
//         outputs.push_back(ans);
//     }
//     for (auto v : outputs) cout << v << "\n";
//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        long long k; cin >> k;
        string s; cin >> s;

        long long ans = 0;
        long long last_one = -k; 
        
        for (int i = 0; i < n; i++) {
            if (s[i] == '1') {
                if (i - last_one >= k) {
                    
                    ans++;
                    last_one = i; 
                } else {
                    last_one = i; 
                }
            }
        }

        cout << ans << "\n";
    }

    return 0;
}
