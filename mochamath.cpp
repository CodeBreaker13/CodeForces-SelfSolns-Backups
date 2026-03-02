// #include<bits/stdc++.h>
// using namespace std;
// int main(){


//     int t;
//     cin>>t;

//     while(t--){

//         long long n;
//         cin>>n;

//         vector<long long> a(n);

//         for(int i = 0;i<n;i++){
//             cin>>a[i];
//         }

//         if(n==1){
//             cout << a[0] << endl;
//             continue;
//         }

//         long long minVal = LLONG_MAX;

//         long long bitwiseOps = 0;
//         for(int i = 1;i<n;i++){

//            bitwiseOps = a[i-1] & a[i];
//            minVal = min(minVal,bitwiseOps);


//         }

//         cout << minVal << endl;
//     }

// return 0;
// }

#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;

    while(t--){


        long long n;
        cin>>n;

        vector<long long > a(n);
        for(int i = 0;i<n;i++){

            cin>>a[i];
        }

        long long bitwiseOp= a[0];
        for(int i = 1;i<n;i++){

            bitwiseOp &= a[i];
        }

        cout << bitwiseOp << endl;
    }

return 0;
}