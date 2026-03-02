// #include<bits/stdc++.h>
// using namespace std;
// int main(){

//     int t;
//     cin>>t;


//     while(t--){

//         long long n;
//         cin>>n;

//         vector<long long> a(n);

//         unordered_map<long long,int> hash;
//         int maxOccur = 0;
//         for(int i = 0;i<n;i++){
//             cin >> a[i];

//             hash[a[i]]++;
//             maxOccur = max(maxOccur, hash[a[i]]);
//         }

//         if(maxOccur == n){
//             cout << 0 << endl;
//             continue;

//         }

//         long long swap = n-maxOccur;
//         // long long x = maxOccur;
//         long long  rounds = (long long)ceil(log2((double)n / maxOccur) );

//         // while(x < n){
//         //     x = x*2;
//         //     rounds++;
//         // }

        
//         cout << swap + rounds<<endl;
       

       
//     }

// return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main() {


    int t;
    if(!(cin >> t)) return 0;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; ++i) 
        {
            
            cin >> a[i];

        }

        if (n == 1) { 
            cout << 0 <<endl;
            continue;
        }

        sort(a.begin(), a.end());
        int maxOccur = 1, cur = 1;
        for (int i = 1; i < n; ++i) {
            if (a[i] == a[i-1]) cur++;
            else cur = 1;
            if (cur > maxOccur) maxOccur = cur;
        }

        if (maxOccur == n) {
            cout << 0 << endl;
            continue;
        }

        long long swaps = n - maxOccur;
        long long rounds = 0, x = maxOccur;
        while (x < n) { x <<= 1; rounds++; }

        cout << (swaps + rounds) <<endl;
    }
    return 0;
}