// #include<bits/stdc++.h>
// using namespace std;
// int main(){

//     int t;
//     cin>>t;

//     while(t--){

//         int k,x;
//         cin>>k>>x;

//       for(int i = 0;i<k;i++){
//        if(x % 2 == 0){
//         x *= 2;

//        }else{
//         if((x-1)%3 == 0){

//             x=(x-1)/3;

//         }else{
//             x *= 2;

//         }
//     }

//        }
//        cout << x << endl;

//     }

// return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;

// int main() {
    

//     int t;
//     cin>>t;


//     while (t--) {
      

//         long long k,x;
//         cin>>k>>x;

//         for (int i = 0; i < k; i++) {
//             if (x % 2 == 0) {
//                 x *= 2;
//             } else {
//                 if ((x - 1) % 3 == 0) {
//                     long long prev = (x - 1) / 3;
//                     if (prev >= 1) {
//                         x = prev;
//                     } else {
//                         x *= 2; 
//                     }
//                 } else {
//                     x *= 2; 
//                 }
//             }
//         }
//         cout << x << endl;
//     }
//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long k, x;
        cin >> k >> x;
         long long ans = x << k; 
        cout << ans << endl;
    }
    return 0;
}