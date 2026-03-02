#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;

    while(t--){

        long long n;
        cin>>n;

        if(n<6){
            cout << "NO" << endl;
            continue;
        }
        if(n == 9){
            cout << "NO" << endl;
            continue;
        }

        if(n%3 == 0){
            cout << "YES" << endl;
            cout << 1 << " " << 4 << " " << (n-5) << endl;
        }else if(n%3 == 1){
            cout << "YES" << endl;
            cout << 1 << " " << 4 << " " << n-5 << endl;
        }
        else{
            if(n-7 >0){
                cout << "YES" << endl;
                cout << 2 << " " << 5 << " "<<n-7<<endl;
            }else{
                cout << "NO" << endl;
            }
        }
    }

return 0;
}