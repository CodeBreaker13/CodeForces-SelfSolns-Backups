// #include<bits/stdc++.h>
// using namespace std;
// int main(){


//     int t;
//     cin>>t;

//     while(t--){


//         string s;
//         cin>>s;


//         int sum1 = s[0]+s[1]+s[2] , sum2 = s[3]+s[4]
//         +s[5];

//         if(sum1 == sum2) cout << "YES" << endl;
//         else cout << "NO" << endl;

       
//     }

// return 0;
// }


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

//         // int mini= INT_MAX;

//         sort(a.begin(),a.end());
        
//         int minCandies = 0;

//         for(int i = 1;i<n;i++){

//             minCandies += abs(a[0]-a[i]);

//         }

//         cout << minCandies << endl;
//     }

// return 0;
// }


#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;


    while(t--){

        int n,m;
        cin>>n>>m;

       vector<string> s(n);
       

        for(int i = 0;i<n;i++){
            cin>> s[i];

        }

        cout << endl;

    }

return 0;
}