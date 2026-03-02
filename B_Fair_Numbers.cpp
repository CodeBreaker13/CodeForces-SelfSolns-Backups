#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;


    while(t--){

     long long n;
     cin>>n;

     
    while(true){

        long long a = n;
        bool fine = 1;

        // 282 > 0)/ 10 = 28, 282%10 == 2=b
        // a % 10
        while(a>0){
            int b = a%10;
            if(b != 0 && (n%b) != 0){

                fine = 0;
                break;

            }

            a = a/10; // 282->28->2 == 2->8->2

        }

        if(fine){
            cout << n << endl;
            break;
        }

        n++;

    }
     
    }

return 0;
}