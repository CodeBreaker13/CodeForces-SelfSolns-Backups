// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int t;
//     cin >> t;
//     while (t--) {
//         int n;
//         cin >> n;
//         vector<int> a(n);
//         for (int i = 0; i < n; i++) {
//             cin >> a[i];
//         }

//         int cnt = 0;

//         for (int i = 0; i < n - 1; i++) {
//             if (i % 2 == 0) {
              
//                 if (a[i] >= a[i + 1]) {
//                     int dec_i = a[i] - a[i + 1] + 1;
//                     int dec_ip1 = a[i] - a[i + 1] + 1;
//                     int temp_i = a[i] - dec_i;
//                     int temp_ip1 = a[i + 1];

                  
//                     int max_prefix = max({a[0], a[1], a[2], a[3]});
//                     temp_ip1 = max_prefix;

//                     if (temp_i < temp_ip1) {
//                         a[i] = temp_i;
//                         cnt += dec_i;
//                     } else {
//                         a[i + 1] -= dec_ip1;
//                         cnt += dec_ip1;
//                     }
//                 }
//             } else {
              
//                 if (a[i] <= a[i + 1]) {
//                     int dec_ip1 = a[i + 1] - a[i] + 1;
//                     a[i + 1] -= dec_ip1;
//                     cnt += dec_ip1;
//                 }
//             }
//         }

//         cout << cnt << endl;
//     }
//     return 0;
// }


