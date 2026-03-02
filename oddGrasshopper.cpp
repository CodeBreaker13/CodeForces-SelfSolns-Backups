#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;

    while(t--){
    long long x0 , n;
    cin>>x0>>n;

    long long finalPos = x0;
    if(x0 % 2 == 0){
        if(n%4 == 1) finalPos = x0-n;
        else if(n%4 == 2) finalPos  = x0+1;
        else if(n % 4 == 3) finalPos = x0+n+1;

    }else{
        if(n%4 == 1) finalPos = x0+n;
        else if(n%4 == 2) finalPos = x0-1;

        else if(n%4 == 3) finalPos = x0-n-1;


    }

    cout << finalPos << endl;
    
}
return 0;
}