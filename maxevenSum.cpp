// #include<bits/stdc++.h>
// using namespace std;
// int main(){


//     int t;
//     cin>>t;

//     while(t--){

//         long long a,b;
//         cin>>a>>b;

//         long long maxi = -1;

//         for(long long k = 1;k*k<=b;k++){

//             if(b % k == 0){
//                 long long a1 = a*k;
//                 long long b1 = b/k;
//                 if((a1+b1) % 2 == 0){
//                     maxi = max(a1+b1,maxi);
//                 }

//                 long long bDivByK = b/k;

//                 long long a2 = a*bDivByK;
//                 long long b2 = b/bDivByK;

//                 if((a2+b2) % 2 == 0){
//                     maxi = max(a2+b2,maxi);
//                 }
//             }

           
//         }

//         cout << maxi << endl;

  
       
//     }

// return 0;
// }




#include <bits/stdc++.h>
using namespace std;

int main() {
   

   long long t;
   cin>>t;


    while (t--) {
      

        long long a,b;
        cin>>a>>b;

        long long ans = -1;

        long long s1 = a * b + 1;
        if (s1 % 2 == 0) ans = max(ans, s1);

        if (b % 2 == 0) {
            long long s2 = a * 2 + b / 2;
            if (s2 % 2 == 0) ans = max(ans, s2);

            long long s3 = a * (b / 2) + 2;
            if (s3 % 2 == 0) ans = max(ans, s3);
        }

        cout << ans << endl;
    }
    return 0;
}