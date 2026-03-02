// #include<bits/stdc++.h>
// using namespace std;
// int main(){
    

//     int t;
//     cin>>t;


//     while(t--){

//         int n;
//         cin>>n;


//         vector<int> a(n);
//         for(int i = 0;i<n;i++)

//             cin>>a[i];
           
        

//         vector<int> b(n);
//         for(int i = 0;i<n;i++)

//             cin>>b[i];
        

//         // first arr xors=>> 0,1), 0,1)
//         // 1,1_ tiecase//  0,1) 0,0, 0,1

//         int xor1  =0;
//         int xor2 = 0;

//         // a[i] ^ b[i] == 0,0,1,0 = 1;
//         // 0,1,0,1,0,1 = 1 maii

//         // for(int i = 0;i<=(n-1);i++){
//         //     // xor1^= a[i];
//         // }

       

//             // xor2 ^= b[i];
        

//         // if(xor1 == xor2){

//         //     cout << "Tie" << endl;
//         //     continue;
//         // }

//         vector<int> scoreArr(2);
//         int lastIdx = -1;

//         for(int i = 0;i<=(n-1);i++)

//             if(a[i] != b[i]){

//                 scoreArr[i % 2 ] ^=1;
//                 lastIdx = i;

//             }

//             if(scoreArr[0] == scoreArr[1]){

//                 cout << "Tie" << endl;
                
            
//             }

//             string winner = "Tie";
//             assert(lastIdx != -1);

//             if(lastIdx % 2 )
//             winner = "Mai";
//             else winner = "Ajisai";

//             cout << winner << endl;
    
//         // last ===> 1,1,0,1,0 = 1

//         // 2 (00)(01) == gave mai needed ajisai 

        
        
//     }

// return 0;
// }


#include<bits/stdc++.h>
using namespace std;


void solve(){

    int n,x = 0, idx,bit;
    cin>>n;


    vector<int> a(n),b(n);

    for(int i = 0;i<n;i++){
        cin>>a[i];
        x^=a[i];
    }
    for(int i = 0;i<n;i++){
        cin>>b[i];
        x ^= b[i]; 
    }

    if(!x){

        cout << "Tie" << endl;
        return;
    }

    for(int i = 0;i<=29;i++)

        if(x & 1 << i)
            bit = i;

        

       for(int i = 0;i<n;i++){
        if((a[i]^b[i]) & 1<<bit) idx = i;
       }

cout << (idx & 1 ? "Mai" : "Ajisai") << endl;
    
}
int main(){

    int t;
    cin>>t;

    while(t--) solve();


}