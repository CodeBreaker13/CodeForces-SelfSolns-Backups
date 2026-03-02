// #include<bits/stdc++.h>
// using namespace std;
// int main(){

//     int t;
//     cin>>t;

//     while(t--){

//         int n;
//         cin>>n;

//         vector<int> a(n);
//         vector<int> b(n);

//         for(int i = 0;i<n;i++){
//             cin>>a[i];
//         }

//         for (int i = 0; i <n; i++)
//         {
//             cin>>b[i];
//         }

//         // int XOR1 = a[0];
//         // int XOR2 = b[0];

//         // for(int i = 1;i<n;i++){
//         //     if(XOR1^a[i] < XOR2^b[i]){
//         //         cout << "Mai" << endl;
//         //         continue;
//         //     }
//         //     else if(XOR1^a[i] == XOR2^b[i]){
//         //         cout << "Tie" << endl;
//         //         continue;
//         //     }
//         //     else{
//         //         cout << "Ajisai" << endl;
//         //         break;
//         //     }
//         // }

//     //    / int XOR1 = 0;
//     //     int XOR2 = 0;

//         for(int i = 1;i<n;i++){

//             // XOR1 = a[i-1] ^ a[i];
//             // XOR2 = b[i-1] ^ b[i];
//             if(a[i-1]^a[i] == 0 && b[i-1]^b[i] == 0){
//                 cout << "Tie" << endl;
//                 continue;
//             }
//             else if(a[i-1]^a[i] == b[i-1]^b[i]){
//                 cout << "Tie" << endl;
//                 continue;
//             }else
//             {
//                 cout << "Mai" << endl;
//             }
//         }


        
//     }

// return 0;
// }



#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> A(n), B(n);

        for (int i = 0; i < n; i++) {
            cin >> A[i];
        }
        for (int i = 0; i < n; i++) {
            cin >> B[i];
        }

        int xorA = 0, xorB = 0;
        for (int x : A) xorA ^= x;
        for (int x : B) xorB ^= x;

        if (xorA == xorB) {
            cout << "Tie"<<endl;
            continue;
        }

            if (xorA == 0 && xorB == 1) {
            if (A[0] == 1) cout << "Ajisai"<<endl;
            else cout << "Mai"<<endl;  
            continue;
        }

        if (xorB == 0 && xorA == 1) {
            if (B[0] == 1) cout << "Mai"<<endl;
            else cout << "Ajisai"<<endl;
            continue;
        }
    }

    return 0;
}
