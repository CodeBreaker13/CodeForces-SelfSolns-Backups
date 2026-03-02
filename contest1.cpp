// #include<bits/stdc++.h>
// using namespace std;
// int main(){

//     int t;
//     cin>>t;

//     while(t--){

//         int n;
//         cin>>n;

//         vector<int> a(n);
//         for(int i = 0;i<n;i++){
//             cin>>a[i];
//         }
//         int ops = 0;
//         if(n<=1){
//             cout << 0 << endl;
//             continue;;
//         }

//         for(int i = 1;i<n;i++){
//             if(a[i-1] == a[i]){
//                 cout << 0 << endl;
//                 continue;
//             }
//         }
//         for(int i = 1;i<n;i++){
//             if(a[i-1] > a[i]){
//                 ops = abs(a[i-1]-a[i]);
//                 ops++;
//                 continue;
//             }
//         }

//         // for(int i = n-1;i>=0;i--){

//         //     if(a[n-1] < a[n-1-i]){
//         //         ops++;
//         //     }
//         // }
//         cout << ops << endl;
//     }



// return 0;
// }





// #include <bits/stdc++.h>
// using namespace std;

// int main() {

//     int t;
//     cin>>t;
//     while (t--) {
//         int n; 
//         cin>>n;
//         vector<int> a(n);
//         for (int i = 0; i < n; ++i) {
//             cin >> a[i];
//         }
        
//         vector<int> d; 
//         for (int x : a) {
//             auto it = upper_bound(d.begin(), d.end(), x);
//             if (it == d.end()) d.push_back(x);
//             else *it = x;
//         }
//         int lnds = (int)d.size();
//         cout << (n - lnds) << endl;
//     }
//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;

// int main() {


//     int t;
//     if(!(cin >> t)) return 0;
//     while (t--) {
//         int n;
//         cin >> n;
//         vector<long long> a(n);
//         for (int i = 0; i < n; ++i) cin >> a[i];

//         if (n <= 1) {
//             cout << 0 << endl;
//             continue;
//         }
//         vector<long long> d;
//         d.reserve(n);

//         for (long long x : a) {
//             auto it = upper_bound(d.begin(), d.end(), x);
//             if (it == d.end()) d.push_back(x);
//             else *it = x;
//         }

//         int lnds = (int)d.size();
//         cout << (n - lnds) << endl;
//     }
//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;

// int main() {
   
//     int t;
//     cin >> t;
//     while (t--) {
//         int n;
//         cin >> n;
//         string s;
//         cin >> s;
          
//         vector<int> pos;
//         for (int i = 0; i < n; i++)
//             if (s[i] == '1')
//                 pos.push_back(i);

//         if (pos.size() == n) {
//             cout << 0 << endl;
//             continue;
//         }

//         int mx = 0;
//         int m = pos.size();
//         for (int i = 0; i < m; i++) {
//             int a = pos[i];
//             int b = pos[(i + 1) % m];
//             int gap = (b - a - 1 + n) % n;
//             mx = max(mx, gap);
//         }

//         if (mx == 0) {
//             cout << 0 << endl;
//             continue;
//         }

//         int k = 0;
//         while ((1 << k) < mx + 1)
//             k++;

//         cout << k << endl;
//     }
//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;

// int main() {
    
//     int t;
//     cin >> t;

//     while (t--) {
//         int n;
//         cin >> n;
//         string s;
//         cin >> s;

//         vector<int> pos;
//         for (int i = 0; i < n; i++)
//             if (s[i] == '1')
//                 pos.push_back(i);

//           if (pos.size() == n) {
//             cout << 0 <<endl;
//             continue;
//         }

//         int m = pos.size();
//         int max_gap = 0;
//         for (int i = 0; i < m; i++) {
//             int a = pos[i];
//             int b = pos[(i + 1) % m];
//             int gap = (b - a - 1 + n) % n;
//             max_gap = max(max_gap, gap);
//         }

//         if (max_gap == 0) {
//             cout << 0 << endl;
//             continue;
//         }

//         int k = 0;
//         while ((1LL << k) < (max_gap + 1))
//             k++;

//         cout << k << endl;
//     }
//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;
int lengthOfLNDS(const vector<int>& arr) {
    int n = arr.size();
    if (n == 0) return 0;
    vector<int> dp(n, 1);
    int max_len = 1;

    for (int i = 1; i < n; ++i) {
        for (int j = 0; j < i; ++j) {
            if (arr[i] >= arr[j]) {
                if (dp[i] < dp[j] + 1) {
                    dp[i] = dp[j] + 1;
                }
            }
        }
        if (dp[i] > max_len) {
            max_len = dp[i];
        }
    }

    return max_len;
}

void solve() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    if (n == 0) {
        cout << 0 << endl;
        return;
    }

    int lnds_len = lengthOfLNDS(a);
    int max_operations = n - lnds_len;

    cout << max_operations << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
