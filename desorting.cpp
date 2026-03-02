// #include<bits/stdc++.h>
// using namespace std;

// bool sorted(vector<int> &a){
//     for(int i = 1;i<a.size();i++){
//         if(a[i-1] > a[i]) return false;
//     }
//     return true;
// }
// int main(){

//     int t;
//     cin>>t;


//     while(t--){
//         int n;
//         cin>>n;

//         int opCnt = 0;

//         vector<int> a(n);
//         for(int i = 0;i<n;i++){
//             cin>>a[i];
//         }

//         if(!sorted(a)){
//             cout<< 0 << endl;
//             continue;
//         }
       
//         for(int i = 0;i<n-1;i++){
//            while(a[i] <= a[i+1]){
//                for(int j=0;j<=i ;j++) a[j]+=1;
//                for(int j = i+1;j<n;j++) a[j] -= 1;

//                opCnt++;

//                if(!sorted(a)) break;
//             }

//             if(!sorted(a)) break;
           
//         }
//         cout << opCnt << endl;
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

        for(int i=0;i<n;i++) {
            cin>>a[i];
        }
       
        bool sorted = true;
        for(int i=0;i<n-1;i++){
            if(a[i] > a[i+1]){
                sorted = false;
                break;
            }
        }

        if(!sorted){
            cout << 0 << endl;
            continue;
        }

        long long opCnt = LLONG_MAX;

        for(int i=0;i<n-1;i++){
            long long diff = a[i+1] - a[i];
            long long ops = diff/2 + 1;
            opCnt = min(opCnt, ops);
        }

        cout << opCnt << endl;
    }
}

