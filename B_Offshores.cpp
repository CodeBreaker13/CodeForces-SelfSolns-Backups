// #include<bits/stdc++.h>
// using namespace std;
// int main(){

//     int t;
//     cin>>t;


//     while(t--){

//         long long n,x,y;
//         cin>>n>>x>>y;

//         vector<long long> a(n);
//         long long sum = 0;
//         for(int i = 0;i<n;i++){

//             cin>>a[i];
//             sum+=a[i];
            
//         }

    

//         long long maxRubles = 0;

//         for (int i = 0; i<=(n-1); i++) {
//             long long transfer = sum - a[i];
//             if (transfer == 0) {
//                 maxRubles = max(maxRubles, a[i]);
//                 continue;
//             }

//              long long transfers = (transfer + x - 1) / x;
//             long long fullTransfers = transfers - 1;
//             long long lastTransfer = transfer - fullTransfers * x;
//             long long loss = fullTransfers * (x - y);
//             long long lastLoss = (lastTransfer > 0 ? (x - y) : 0);
//             long long finalAmount = a[i] + (transfer - loss - lastLoss);
//             maxRubles = max(maxRubles, finalAmount);


//         }




        

//         cout << maxRubles << endl;


//     }

// return 0;
// }



#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;


    while(t--){

        long long n,x,y;
        cin>>n>>x>>y;

        vector<long long> a(n);
        for(int i = 0;i<n;i++){

            cin>>a[i];

        }

        long long totalTrans = 0;

       
        for(int i = 0;i<=(n-1);i++){

            
            totalTrans += (a[i]/x)*y;

        }

        long long maxRubles = 0;
        for(int i = 0;i<=(n-1);i++){

            long long next = a[i] + totalTrans - (a[i]/x)*y;
               maxRubles = max(maxRubles,next);
        }

        cout << maxRubles << endl;


    }

return 0;
}