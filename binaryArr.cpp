// #include<bits/stdc++.h>
// using namespace std;
// int main(){


//     int t;
//     cin>>t;


//     while(t--){


//         int n;
//         cin>>n;


//         vector<int> a(n);
//         for(int i = 0;i<n;i++){
//             cin>>a[i];
//         }

//         // set<int> s_(a.begin(),a.end());
//         // if(s_.size()==1){

//         // }

//         // 1^1 ^0 = 0 alice
//         // all 1s = alice
//         // all 0s = bob
//         // 0^1^0 = 1 bob

//         // l r = 2 3 then if l != r
//         // do 1-min(a[l],a[r]) = 1
//         //then  if 1-min() = 0 alice wins

//         // if cnt0s > cnt1s bob
//         // if cnt0s <= cnt 1s alice

//         int XORArr = 0;
//         for(int i = 1;i<=(n-1);i++){
//             if(a[i-1] == 0 && a[i] == 0){
//                 cout << "Bob" << endl;
//                 continue;
//             }
//             else if(a[i-1] == 1 && a[i] == 1){
//                 cout << "Alice" << endl;
//                 continue;
//             }
            
//         }

//         for(int i = 0;i<n;i++){
//             XORArr ^= a[i];

//         }
//         if(XORArr == 1){
//             cout << "Alice" << endl;

//         }else{
//             cout << "Bob" << endl;
//         }
//     }

// return 0;
// }


#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){

        int n;
        cin>>n;

        vector<int> a(n);
       
        for(int i = 0;i<=(n-1);i++){

            cin>>a[i];

        }

        if(a[0] == 0 && a[n-1] == 0){
            cout << "Bob" << endl;
        }
        else{
            cout << "Alice" << endl;
        }
    }

return 0;
}


// // 0 1 0 1 0 0 == sum from last 0-2 = -2;
// //if abs(sum) == cnt1s
// // 0 1 0 1 0 1 == sum from last 0 - 3

