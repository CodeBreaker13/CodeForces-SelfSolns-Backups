// #include<bits/stdc++.h>
// using namespace std;
// int main(){

//     int t;
//     cin>>t;


//     while(t--){

//         long long n;
//         cin>>n;

//         vector<long long > a(n);
//         for(int i = 0;i<n;i++){

//             cin>>a[i];
//         }

//     long long sum = 0;

       
//        for(int i =0;i<=n-1;i++){
//         sum += a[i];
//        }

//        cout << (sum - (n-1)) << endl;
        
//     }

// return 0;
// }

// XOR AND TRIANGLE
// #include<bits/stdc++.h>
// using namespace std;
// int main(){

//     long long t;
//     cin>>t;

//     while(t--){


//         long long x;
//         cin>>x;

//         long long nearest = 1LL << (63- 
//         __builtin_clzll(x));
//         long long a = x-nearest;
//         long long b = x^nearest;

//         long long Y = -1;
//         auto valid = [&](long long y){

//             if(y<=0 || y>=x) return false;
//             long long z = x^y;

//             return(x+y > z && y+z > x && x+z > y);
//         };

//         if(valid(a)) Y = a;
//         else if(valid(b)) Y = b;

//         cout << Y << endl;
       
//     }

// return 0;
// }





#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long x;
        cin >> x;

        long long p = 1LL << (63 - __builtin_clzll(x)); // highest power of 2 ≤ x
        long long a = x - p;
        long long b = x ^ p;
        long long ans = -1;

        auto valid = [&](long long y) {
            if (y <= 0 || y >= x) return false;
            long long z = x ^ y;
            return (x + y > z && x + z > y && y + z > x);
        };

        if (valid(a)) ans = a;
        else if (valid(b)) ans = b;

        cout << ans << "\n";
    }
    return 0;
}