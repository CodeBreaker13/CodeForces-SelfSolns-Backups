// // #include<bits/stdc++.h>
// // using namespace std;
// // int main(){

// //     int t;
// //     cin>>t;

// //     while(t--){


// //         int n;
// //         cin>>n;

// //         vector<int> a(n);

// //         for(int i = 0;i<n;i++){

// //             cin>>a[i];
// //         }

// //         long long sum = 0;

// //         for(int i = 0;i<=n-2;i++){

// //             sum += abs(a[i]-a[i+1]);
// //         }

// //         long long minimize = max(abs(a[0] - a[1]),abs(a[n-1] - a[n-2]));

// //         for(int i = 1;i<=n-2;i++){
// //             long long minimized = abs(a[i-1] - a[i]) + abs(a[i] - a[i+1]) - abs(a[i-1]-a[i+1]);

// //             minimize = max(minimize,minimized);
// //         }

// //         cout << sum - minimize << endl;


// //     }

// // return 0;
// // }



// // #include<bits/stdc++.h>
// // using namespace std;
// // int main(){


// //     int t;
// //     cin>>t;

// //     while(t--){

// //         int k,x;

// //         cin>>k>>x;

// //         cout << k*x + 1 << endl;

// //     }

// // return 0;
// // }


// // #include<bits/stdc++.h>
// // using namespace std;
// // int main(){

// //     int t;
// //     cin>>t;


// //     while(t--){

// //         int n;
// //         cin>>n;

// //         vector<int> a(n);
// //         for(int i = 0;i<n;i++){

// //             cin>>a[i];

// //         }

// //        long long GCD = 0;
// //        long long start = *min_element(a.begin(),a.end());


// //         for(int i = 0;i<n;i++){

// //             GCD = __gcd(GCD,a[i]-start);

// //         }
// //         cout << max(GCD,start) << endl;
          
// //     }

// // return 0;
// // }



// // #include <bits/stdc++.h>
// // using namespace std;

// // int main() {
// //     ios::sync_with_stdio(false);
// //     cin.tie(nullptr);

// //     int t; 
// //     cin >> t;
// //     while (t--) {
// //         int n; 
// //         cin >> n;
// //         vector<long long> a(n);
// //         for (auto &x : a) cin >> x;

// //         long long mn = *min_element(a.begin(), a.end());
// //         long long g = 0;
// //         for (auto x : a) g = __gcd(g, x - mn);

// //         if (g == 0) cout << mn << "\n";
// //         else cout << g + mn << "\n";
// //     }
// //     return 0;
// // }



// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int t;
//     cin >> t;


//     while (t--) {



//         int n;
//         cin >> n;
//         int m = 1 << n;

//         vector<int> p;

//         if (n == 1) {
//             p = {1, 0};
//         } else if (n == 2) {
//             p = {3, 1, 0, 2};
//         } else {
//             p.push_back(m - 1);
//             for (int i = 0; i < m - 1; i++) {
//                 p.push_back(i);
//             }
//             swap(p[1], p[m - 1]);
//         }

//        for(int x = 0;x<(m-1);x++){

//         cout << x << " ";

//        }
//         cout << endl;
//     }
//     return 0;
// }

// DESIGN TUTORIAL LEARN MATH
#include<bits/stdc++.h>
using namespace std;

bool composite(int x){
    if(x<4) return false;

    for(int i = 2;i*i<=x;i++){
        if(x%i == 0) return true;

    }

    return false;
}
int main(){

    int n;
    cin>>n;

  if(n%2 == 0){
    cout << 4 << " " << (n-4) << endl;
  }else{
    cout << 9 << " " << (n-9) << endl;
  }


return 0;
}