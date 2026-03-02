// #include<bits/stdc++.h>
// using namespace std;
// int main(){


//     int t;
//     cin>>t;


//     while(t--){

//         int n;
//         cin>>n;

//        int minDiff;
//        if(n%4 == 1) minDiff = 1;
//        else if(n%4 == 0) minDiff = 0;
//        else if(n%4 == 2) minDiff = 2;
//        else minDiff = 1;
//        cout << minDiff << endl;
//     }




//     return 0;
// }


// #include<bits/stdc++.h>
// using namespace std;
// using int64 = long long;
// int main(){

//     int t;
//     cin>>t;

//     while(t--){

//         long long s,k,m;
//         cin>>s>>k>>m;

//         // if(s < k){
//         //     cout << 0 << endl;

//         // }
//         // if(s == 1 && k == 1){
//         //     cout << 1 << endl;
//         // }

//         long long a = m/k;
        
//        long long b = m%k;
//        long long leftFlips;
//     //    for(long long x = 0;x<=(a-1);x++){
//     //     if(k < leftFlips){

//     //         leftFlips-=k;
//     //         leftFlips = s-leftFlips;
            
//     //     }else{
//     //         leftFlips = s;
//     //     }
//     //    }
//     if(s<=k){
//         leftFlips = s;

//     }else{

//         if(a % 2 == 0) leftFlips = s;
//         else leftFlips = k;
//     }



//        leftFlips = max(0LL,leftFlips - b);
//        cout << leftFlips << endl;
//     }

// return 0;
// }


#include<bits/stdc++.h>
using namespace std;
using int64 = long long;
int main(){

    int t;
    cin>>t;


    while(t--){

        long long n,k;
        cin>>n>>k;


        // if n/2 results > k no apple piles => -1;
        // 10/2 = 5 5 = 5/2 = 2 3 3 is there 2 mins 
        // long long a , b = 0;

        // long long cnt = 0;

        // while( n > 0){
            
        //     n/=2;
        //     if(n % 2 == 1){

        //         a = floor(n/2);
        //         b = ceil(n/2);


        //         if(k == a || b == k) cnt++;

        //     }else{
        //         cnt = 1;

        //     }

       if(k > n){
        cout << -1 << endl;
        continue;
       }

    //    long long  cnt = 0;
    //    bool fine = false;

    //    while(n>1){
    //     if(k == n) {
    //         fine = true;

    //     break;
    //    }

    //    if(n==1) break;

    //    long long a = ceil(n/2);
    //    long long b = n-a;

      
    //    if(k == a || k == b){
    //     cnt++;
    //     fine = true;
    //     break;
    //    }

    //     cnt++;

       
    //    if(k<=b) n=b;
    //    else n=a;

//     }
//     // if(k == 1 && !fine && n == 1){
//     //     fine = true;
//     // }

//     if(k ==1 && n==1 ){
//         fine = true;
//     }

// cout << (fine ? cnt : -1) << endl;

   
   
  if(k==1){
    cout << (int)floor(log2(n)) << endl;
    continue;
  }
   bool fine = false;
        int cnt = 0;
        while (n>1) {
            if (k == n) { 
                fine = true; 
                break; 
            }
            long long a = n/2;
            long long b = n-a;
            cnt++;
            if (k == a || k == b) { 
                fine = true; 
                break; 
            }
            if (k<=b) n = b;
            else n = a;
        }
        cout << (fine ? cnt : -1) << endl;

}
return 0;
}