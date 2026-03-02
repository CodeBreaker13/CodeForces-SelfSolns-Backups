// #include <bits/stdc++.h>
// using namespace std;

// bool isExtremelyRound(int x) {
//     int nonZero = 0;
//     while(x > 0) {
//         if(x % 10 != 0) nonZero++;
//         x = x/ 10;
//     }
//     return (nonZero == 1);
// }

// int main() {
//     int t;
//     cin >> t;
//     while(t--) {
//         int n;
//         cin >> n;
//         int exRound = 0;
//         for(int x = 1; x <= n; x++) {
//             if(isExtremelyRound(x)) {
//                 exRound++;
//             }
//         }
//         cout << exRound << endl;
//     }
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;

        int exRound = 0;
        int base = 1;

        while(base <= n) {
            for(int d = 1; d <= 9; d++) {
                if(d * base <= n) exRound++;
            }
            base *= 10;
        }

        cout << exRound << endl;
    }
    return 0;
}
