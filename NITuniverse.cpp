// // #include<bits/stdc++.h>
// // using namespace std;
// // int main(){


// //     int t;
// //     cin>>t;

// //     while(t--){

// //         long long n;
// //         cin>>n;

// //         vector<long long> a(n);
// //         for(int i = 0;i<n;i++){
// //             cin>>a[i];
// //         } 

// //         bool allZeros = true;
// //        for(int i = 0;i<n;i++){
// //         if(a[i] != 0) allZeros = false;
// //        }

// //        if(allZeros){
// //         cout << 0 << endl;
// //         continue;
// //        }

// //        bool zeroInSpace = false;
// //        for(int i = 0;i<n;i++){
// //         if(a[i] == 0) zeroInSpace = true;
// //        }

// //        if(!zeroInSpace){
// //         cout << 2 << endl;
// //         continue;
// //        }

// //        int first0 = -1, last0 = -1;
// //        for(int i = 0;i<n;i++){
// //         if(a[i] == 0){
// //             if(first0 == -1) first0 = i;
// //             last0 = i;
// //         }
// //        }

// //        bool contiguous = true;
// //        for(int i = first0;i<=last0;i++){
// //         if(a[i] != 0) contiguous = false;
// //        }

// //        if(contiguous) cout << 1 << endl;
// //        else cout << 2 << endl;
      
// //     }

// // return 0;
// // }

// #include <bits/stdc++.h>
// using namespace std;

// int main() {
    
//     int t;
//     cin >> t;


//     while (t--) {



//         int n;
//         cin >> n;
//         vector<long long> a(n);
//         for (int i = 0; i < n; i++) 
//         {
//             cin >> a[i];
//         }

//         bool allZero = true;
//         bool hasZero = false;
//         for (int i = 0; i < n; i++) {
//             if (a[i] != 0) allZero = false;
//             if (a[i] == 0) hasZero = true;
//         }

//         if (allZero) {
//             cout << 0 << endl;
//         } else if (n == 1) {
          
//             cout << 1 << endl;
//         } else if (!hasZero) {
//             cout << 2 << endl;
//         } else {
           
//             int firstZero = -1, lastZero = -1;
//             for (int i = 0; i < n; i++) {
//                 if (a[i] == 0) {
//                     if (firstZero == -1) firstZero = i;
//                     lastZero = i;
//                 }
//             }
//             bool contiguous = true;
//             for (int i = firstZero; i <= lastZero; i++) {
//                 if (a[i] != 0) contiguous = false;
//             }
//             if (contiguous) cout << 1 << endl;
//             else cout << 2 << endl;
//         }
//     }
//     return 0;
// }


// #include<bits/stdc++.h>
// using namespace std;
// int main(){

//     int t;
//     cin>>t;

//     while(t--){

//         long long n;
//         cin>>n;

//         vector<long long> a(n+1);
//         for(int i = 1;i<=n;i++){
//             cin>>a[i];
//         }

//         int l =-1, r = -1;

//         for(int i = 1;i<=n;i++){
//             if(a[i] != 0){
//                 if(l == -1 && r == -1){
//                     l=i;
//                     r=i;
//                 }else{
//                     r=i;
//                 }
//             }
//         }

//         if(l == -1 && r == -1){
//             cout << 0 << endl;
//         }else{
//             for(int i = l;i<=r;i++){
//                 if(a[i] == 0){
//                     cout << 2 << endl;
//                 }
//             }

//             cout << 1 << endl;
//         }
//     }

// return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main() {


    int t;
    cin>>t;

    while (t--) {


        
        int n;
        cin >> n;
        vector<long long> a(n+1);
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }

        int l = -1, r = -1;
        for (int i = 1; i <= n; i++) {
            if (a[i] != 0) {
                if (l == -1) l = i;
                r = i;
            }
        }

        if (l == -1) {
            cout << 0 << endl;
        } else {
            bool hasZeroInside = false;
            for (int i = l; i <= r; i++) {
                if (a[i] == 0) {
                    hasZeroInside = true;
                    break;
                }
            }
            if (hasZeroInside) cout << 2 << endl;
            else cout << 1 << endl;
        }
    }
    return 0;
}