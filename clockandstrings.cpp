#include<bits/stdc++.h>
using namespace std;

bool intersection(int a,int b,int c,int d){

    if(a>b) swap(a,b);

    auto check = [&](int x,int  y){
        return ((x<c && c<y) ^(x<d && d<y));
    };
    return check(a,b);



}

int main(){

    int t;
    cin>>t;

    while(t--){
        int a,b,c,d;
        cin>>a>>b>>c>>d;

        cout << (intersection(a,b,c,d) ? "YES":"NO") << endl;
    }



return 0;
}