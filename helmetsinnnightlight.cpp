// #include<bits/stdc++.h>
// using namespace std;
// int main(){


//     int t;
//     cin>>t;

//     while(t--){

//         long long n,p;
//         cin>>n>>p;

//         vector<long long> a(n),b(n);
//         for(int i = 0;i<n;i++){
//             cin>>a[i];
//         }

//         for(long long i = 0;i<n;i++){
//             cin>>b[i];

//             b[i] = min(p,b[i]);
//         }

//         sort(a.begin(),a.end());

//         if(p <= b[0]){

//             cout << p*n << endl;
//             continue;

//         }
//         long long residents = 1;
//         long long cost = p;

//         for(long long i = 0;i<n;i++){

//             if(residents + a[i] >= n){

//                 cost += (n-residents) * b[i];

//                 break;
//             }
//             cost += a[i] * b[i];
//             residents += a[i];
//         }

//         cout << cost << endl;
        
//     }

// return 0;
// }



#include <bits/stdc++.h>
using namespace std;

int main(){
    

    int t; 
    cin >> t;


    while(t--){



        long long n,p;
        cin >> n >> p;

        vector<long long> a(n), b(n);
        for(int i=0;i<n;i++) cin >> a[i];
        for(int i=0;i<n;i++){
            cin >> b[i];
            b[i] = min(b[i], p); 
        }

        vector<pair<long long,long long>> v;
        for(int i=0;i<n;i++) v.push_back({b[i], a[i]});

        sort(v.begin(), v.end()); 

        long long informed = 1; 
        long long cost = p;

        for(auto pr : v){   
            long long c = pr.first;
            long long cap = pr.second;

            if(informed >= n) break;
            long long can = min(cap, n - informed);
            cost += can * c;
            informed += can;
        }

        cout << cost << endl;
    }
}