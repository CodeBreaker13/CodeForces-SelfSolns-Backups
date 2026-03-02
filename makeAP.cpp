#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){

        long long a,b,c;
        cin>>a>>b>>c;

    bool fine = false;

    if((2*b - c) > 0 && (2*b-c) % a == 0) fine = true;
    if((a+c) % (2*b) == 0) fine = true;

    if((2*b-a) > 0 && (2*b-a)%c == 0) fine = true;

    cout << (fine ? "YES":"NO") << endl;

    }

return 0;
}