#include<bits/stdc++.h>
using namespace std;
int main(){


    long long n;
    cin>>n;

    long long cnt = 0;
    while(n > 0){

        if(n%10 == 7 || n%10 == 4){
            cnt++;
        }

        n= n/10;

    }
    if(cnt == 4 || cnt == 7){
        cout << "YES" << endl;
    }else{
        cout << "NO" << endl;
    }

return 0;
}