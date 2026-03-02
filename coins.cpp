// #include<bits/stdc++.h>
// using namespace std;
// int main(){

//     int t;
//     cin>>t;
//     while(t--){
//         long long n,k;
//         cin>>n>>k;

//         bool fine = false;

//         for(int y = 0;y<=n/k;y++){
//             long long mod = n- (k*y);
//             if(mod >= 0 && mod % 2 == 0){
//                 fine = true;
//                 break;
//             }
//         }
//          cout << (fine ? "YES\n" : "NO\n");

//     }

// return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int main() {
    
    int t; 
    cin >> t;
    while (t--) {
        long long n, k;
        cin >> n >> k;

        bool fine;
        if (k % 2 == 0) {
            fine = (n % 2 == 0);
        } else {
            fine = (n % 2 == 0) || (n >= k);
        }

        cout << (fine ? "YES\n" : "NO\n");
    }
    return 0;
}

