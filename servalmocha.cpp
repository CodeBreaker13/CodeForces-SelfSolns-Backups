// #include<bits/stdc++.h>
// using namespace std;
// int main(){

//     int t;
//     cin>>t;

//     while(t--){

//         int n;
//         cin>>n;

//         vector< int > a(n);
//         for(int i = 0;i<n;i++){
//             cin>>a[i];
//         }

//         sort(a.begin(),a.end());

//         bool fine = true;

//         int G = a[0];
//         for(int i = 1;i<n;i++){
//             G = __gcd(G,a[i]);
//             if(G > (i+1)){
//                 fine = false;
//                 break;
               
//             }
           
//         }
//         cout << (fine ? "Yes":"No")<<endl;
        
//     }

// return 0;
// }




#include <bits/stdc++.h>
using namespace std;

int main() {



    int t;
    cin>>t;


    while(t--) {


        
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin>>a[i];
        }
        bool fine = false;
        for(int i = 0; i < n; i++) {
            for(int j = i+1; j < n; j++) {
                if(__gcd(a[i], a[j]) <= 2) {
                    fine = true;
                    break;
                }
            }
            if(fine) break;
        }

        cout << (fine ? "Yes" : "No") << endl;
    }
    return 0;
}