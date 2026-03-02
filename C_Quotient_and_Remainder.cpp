// #include<bits/stdc++.h>
// using namespace std;
// int main(){


//     int t;
//     cin>>t;

//     while(t--){

//         long long n,k;
//         cin>>n>>k;

//         vector<long long> q(n);
//         for(int i = 0;i<n;i++){
//             cin>>q[i];
//         }

//         vector<long long> r(n);

//         for(int i = 0;i<n;i++){
//             cin>>r[i];
//         }

//         int maxOps = 0;
        
//         //     for(int idx1 = 0;idx1 <= (n-1);idx1++){
//         //         for(int idx2 = 0;idx2 <= (k-1);idx2++){
//         //          if((mid / (mid-1)) == q[idx1] && (mid % (mid-1) == r[idx2])  ){

//         //             maxOps++;
//         //             high = mid-1;
//         //     }else{
//         //         low = mid+1;
//         //     }
//         //     }
//         // }

//         sort(q.begin(),q.end());
//         sort(r.begin(),r.end());

//         vector<bool> used(n,false);


//           for(int i = 0;i<n;i++){
//             for(int j = 0;j<n;j++){


//                 if(used[j]) continue;
//                 long long qi = q[i], rj = r[j];
//                 long long remaining = qi * (rj+1) + rj;
//                 if(remaining <=k){

//                     maxOps++;
//                     used[j] = true;
//                     break;
//                 }

               

//             }
//           }
           
//         cout << maxOps<<endl;


//     }

// return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin>>t;

    while (t--) {
        long long n,k;
        cin>>n>>k;

        vector<long long> q(n), r(n);
        for (int i = 0; i < n; i++) {
            cin >> q[i];
        }
        for (int i = 0; i < n; i++) {
            cin >> r[i];
        }

        vector<long long> cap;
        cap.reserve(n);
        for (long long x : r) {
            if (x >= k) {
                continue;
            }
            long long denom = x + 1; 
            long long numer = k - x; 
            long long c = numer / denom; 
            if (c >= 1) cap.push_back(c); 
        }

        sort(q.begin(), q.end());
        sort(cap.begin(), cap.end());

        long long ans = 0;
        size_t i = 0, j = 0;
        while (i < q.size() && j < cap.size()) {
            if (q[i] <= cap[j]) {
                ans++;
                i++; j++;
            } else {
               
                j++;
            }
        }

        cout << ans << endl;
    }
    return 0;
}