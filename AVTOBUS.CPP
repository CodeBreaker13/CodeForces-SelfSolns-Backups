// #include<bits/stdc++.h>
// using namespace std;
// int main(){


//     int t;
//     cin>>t;

//     while(t--){


//         long long n;
//         cin>>n;

//         if(n % 2 != 0){
//             cout << -1 << endl;
//             continue;
//         }

//         long long x = -1;
//         if(n%6 == 0) x = n/6;
//         else if(n%6 == 4) x = n/6 + 1;


//         long long y = -1;
//         if(n%4 == 0) y = n/4;
//         else if(n%4 == 2 ){
//             y = -1;

//         }

//         if(x == -1 || y == -1) cout << -1 << endl;
//         else cout << x << " " << y << endl;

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

        if(n<4 || (n%2)){
            cout<< -1 << endl;
            continue;
        }

        long long x = (n+5)/6;
        long long y = n/4;
        cout << x << " " << y << endl;
    }

return 0;
}