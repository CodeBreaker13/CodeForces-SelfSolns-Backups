// #include<bits/stdc++.h>
// using namespace std;
// int main(){


//     int t;
//     cin>>t;


//     while(t--){

//         int n,w;
//         cin>>n>>w;

//         int maxBoards = 0;

//         if(w == 1) {

//             cout << 0 << endl;
//             continue;
//         }

//         int ans = (n-(n%w));

//         if(n % w == 0){
//             cout << abs(n-w) << endl;
//         }else{

//             cout << ans + (n%w) - (n/w) << endl;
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
        long long n, w;
      cin>>n>>w;

        if (w == 1) {
            cout << 0 << endl;
        } else {
            cout << n -(n/w) <<endl;
        }
    }
    return 0;
}