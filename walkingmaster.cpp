// #include<bits/stdc++.h>
// using namespace std;
// int main(){


//     int t;
//     cin>>t;
//     while(t--){


//         int a,b,c,d;
//         cin>>a>>b>>c>>d;

//         int minMoves = 0;

//         if((a==c) && (b==d)){
//           cout << 0 << endl;
//         }

//        while(a<c){
//         a = a+1;
//         b = b+1;
//         minMoves++;
//        }

//        cout << minMoves << endl;
//     }

// return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int a,b,c,d;
        cin>>a>>b>>c>>d;

        if(d<b){
            cout << -1 << endl; 
            continue;
        }

        int diag = abs(b-d); 
        int X1 = a + diag;

        if(c>X1){
            cout << -1 << endl;
        } else {
            int leftMoves = X1-c;
            cout << diag + leftMoves << endl;
        }
    }
    return 0;
}