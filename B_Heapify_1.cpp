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

// // 1 4 3 2 5 =>> 1,3,5
//         vector<int> odd(n+1);
//         for(int i = 1;i<=n;i++){
//             int x = i;

//             while(x % 2 == 0) x/= 2;
//             odd[i] = x;

//         }


//         bool possible = true;
//         for(int r = 1;r<=n;r++){

//             vector<int> idx;
//             for(int i = 1;i<=n;i++){

//                 if(odd[i] == r) idx.push_back(i);

//             }

//             if(idx.empty())
//             continue;


//             vector<int> vals;
//             for(int pos : idx) vals.push_back(a[pos-1]);

//             sort(idx.begin(),idx.end());
//             sort(vals.begin(),vals.end());

//             for(int j = 0;j<=((int)idx.size()-1);j++){

//                 if(vals[j] != idx[j]){

//                     possible = false;
//                     break;
//                 }

//             }

//             if(!possible) break;
//         }


//         cout << (possible ? "YES" : "NO" ) << endl;

       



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

        vector<long long> a(n);
        
        for(int i = 0;i<n;i++){
            cin>>a[i];
        }

// 1 4 3 2 5 =>> 1,3,5
        vector<long long> odd(n+1);
        for(int i = 1;i<=n;i++){
            long long x = i;

            while(x % 2 == 0) x/= 2;
            odd[i] = x;

        }


        vector<vector<int>> groups(n+1);
        for(int i = 1;i<=n;i++){
            groups[odd[i]].push_back(i);

        }

        bool possible = true;
        for(int r = 1;r<=n;r++){

            if(groups[r].empty()) continue;

            vector<int> idx = groups[r];

            vector<int> vals;
            for(int pos:idx) vals.push_back(a[pos-1]);

             sort(idx.begin(), idx.end());
            sort(vals.begin(), vals.end());

            for(int j = 0; j < (int)idx.size(); j++){
                if(vals[j] != idx[j]){
                    possible = false;
                    break;
                }

        }

        if(!possible) break;
    }
       cout << (possible ? "YES" : "NO" )<<endl;


    }

return 0;
}