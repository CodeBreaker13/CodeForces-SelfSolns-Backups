#include <bits/stdc++.h>
using namespace std;

int main() {
    


    int t;
    cin>>t;

    while (t--) {
        int n,a,b;
        cin>>n>>a>>b;
        if(a+b >= n){
            if(a==b && b == n){
                cout << "Yes" << endl;
            }else{
                cout << "No" << endl;
            }
        }else{
            long long gap = n-a-b;
            if(gap > 1){
                cout << "Yes" << endl;
            }else{
                cout << "No"<<endl;

            }
        }
    }
    return 0;
}


