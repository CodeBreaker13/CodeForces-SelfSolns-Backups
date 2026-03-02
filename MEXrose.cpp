// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     int t;
//     cin >> t;
//     while(t--){
//         int n, k;
//         cin >> n >> k;

//         vector<int> a(n);
//         for(int i = 0; i < n; i++){
//             cin >> a[i];
//         }

//         int operations = 0;

//         if(k == 0){
//             bool zeroPresent = false;
//             for(int i = 0; i < n; i++){
//                 if(a[i] == 0){
//                     zeroPresent = true;
//                     break;
//                 }
//             }
//             operations = zeroPresent ? 1 : 0;
//         } else {
//             vector<bool> present(k, false);
//             bool kPresent = false;

//             for(int i = 0; i < n; i++){
//                 if(a[i] < k){
//                     present[a[i]] = true;
//                 }
//                 if(a[i] == k){
//                     kPresent = true;
//                 }
//             }

//             for(int i = 0; i < k; i++){
//                 if(!present[i]) operations++;
//             }

//             if(kPresent) operations++;
//         }

//         cout << operations << endl;
//     }

//     return 0;
//}

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        if (k == 0) {
            bool zeroPresent = false;
            for (int i = 0; i < n; i++) {
                if (a[i] == 0) {
                    zeroPresent = true;
                    break;
                }
            }
            cout << (zeroPresent ? 1 : 0) << endl;
            continue;
        }

        vector<bool> present(k, false);
        bool kPresent = false;

        for (int i = 0; i < n; i++) {
            if (a[i] < k) {
                present[a[i]] = true;
            }
            if (a[i] == k) {
                kPresent = true;
            }
        }

        int missing = 0;
        for (int i = 0; i < k; i++) {
            if (!present[i]) {
                missing++;
            }
        }

        int operations = max(missing, kPresent ? 1 : 0);
        cout << operations << endl;
    }

    return 0;
}