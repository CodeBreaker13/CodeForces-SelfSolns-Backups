// #include<bits/stdc++.h>
// using namespace std;
// int main(){

//     int t;
//     cin>>t;
    

//     while(t--){
        

//         string expr = "a+b";
//         cin >> expr;

//         int a = expr[0]- '0';
//         int b = expr[2] - '0';

//         cout << (a+b) << endl;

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

        int sum = 0;

        while(n>0){

            sum = sum + (n%10);
            n /= 10;
        }
       

        cout << sum << endl;
    }
  

return 0;
}


