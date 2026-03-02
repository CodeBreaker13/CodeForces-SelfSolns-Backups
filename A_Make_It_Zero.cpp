// #include<bits/stdc++.h>
// using namespace std;
// int main(){


//     int t;
//     cin>>t;


//     while(t--){

//         int n;
//         cin>>n;


//         vector<int> a(n);

//         int wholeXOR = 0;

//         for(int i = 0;i<n;i++){

//             cin>>a[i];
//             wholeXOR ^= a[i];

//         }
// // p0 = a0 == 1 ->> p1 = 1^1 = 0;
// // p2 = p1^2 = 0^ 3 = 3;
// // p3 = p2^0 = 3^0 = 3;

//         vector<int> prefix(n);

//         prefix[0] = a[0];
//         for(int i = 1;i<=(n-1);i++) prefix[i] = prefix[i-1]^a[i];


//         vector<pair<int,int>> ops;

//         // int left = 0 , right = 0;

//         if(wholeXOR == 0){

//             // l = 1;
//             // r = n;
//             ops.push_back({1,n});

//         } else{

//             int l = -1, r= -1;
//             for(int i = 0;i<=(n-1);i++){
//                 if(prefix[i] == 0){

//                     if(l == -1) l = i+1;

//                     else{
//                         r = i+1;
//                         break;
//                     }
//                 }
//             }

//                 if(l != -1 && r != -1){

//                     ops.push_back({1,l});
//                     ops.push_back({l+1,r});
//                     ops.push_back({r+1,n});

//                 }else{

//                     ops.push_back({1,n});
//                     ops.push_back({1,n});

//                 }
//             }

//             cout << ops.size() << endl;

//             for(auto p : ops) cout << p.first << " " << p.second << endl;
        


//         // 1 2 3 0 =>> 

       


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
        for(int i = 0;i<n;i++){

            cin>>a[i];
        }

        vector<pair<int,int>> ops;
        if(n % 2 == 0){

            ops.push_back({1,n});
            ops.push_back({1,n});

        }else{

            ops.push_back({1,2});
            ops.push_back({1,2});
            ops.push_back({2,n});
            ops.push_back({2,n});

        }

        cout << ops.size() << endl;
        for(auto p: ops) cout << p.first << " " << p.second<<endl;
    }

return 0;
}