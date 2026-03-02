// #include<bits/stdc++.h>
// using namespace std;

// void solve() {
//     string s;
//     cin >> s;
    
//     int n = s.length();
    
//     if (s[0] == '1' && (s[n-1] - '0') >= 0 && (s[n-1] - '0') <= 8) {
//         cout << "YES" << endl;
//     } else {
//         cout << "NO" << endl;
//     }
// }

// int main() {
   
    
//     int t;
//     cin >> t;
//     while (t--) {
//         solve();
//     }
//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin >> s;
    int n = s.size();


    if (s[0] != '1') {
        cout << "NO"<<endl;
        return;
    }

    
    if (s[n-1] < '0' || s[n-1] > '8') {
        cout << "NO"<<endl;
        return;
    }

    
    for (int i = 1; i < n-1; i++) {
        if (s[i] < '1' || s[i] > '9') {
            cout << "NO"<<endl;
            return;
        }
    }

    cout << "YES"<<endl;
}

int main() {

    int t;
    cin >> t;
    while (t--) 
    solve();
    return 0;
}