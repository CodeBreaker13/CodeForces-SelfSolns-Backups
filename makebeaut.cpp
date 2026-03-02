// #include<bits/stdc++.h>
// using namespace std;
// int main(){

//     int t;
//     cin>>t;

//     while(t--){


//         int n;
//         cin>>n;

//         vector<long long> a(n);

//         for(int i = 0;i<n;i++){
//             cin>>a[i];
//         }

//         vector<long long> resultArr;
//         if(n<=2){
//             cout << "NO" <<endl;
//             continue;
//         }
//         for(int i = 1;i<n;i++){

//             if(a[i-1] + a[i] == a[i+1]){
//                 swap(a[i],a[i+1]);
//                 resultArr.push_back(a[i]);
//             }
//         }
//         cout << "YES"<<endl;
//         for(int i = 0;i<n;i++) cout << resultArr[i] << " ";
//         cout << endl;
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

        vector<long long> a(n);
        for(int i = 0;i<n;i++){

            cin>>a[i];
        }

       bool allSame = true;
       for(int i = 1;i<n;i++){
        if(a[i] != a[0]){
            allSame = false;
            break;
        }
       }

       if(allSame){
        cout<< "NO" << endl;
        continue;
       }

       sort(a.begin(),a.end());
      swap(a[1],a[n-1]);

       cout << "YES" << endl;
       for(int x : a) cout << x << " ";
       cout << endl;

    }

return 0;
}