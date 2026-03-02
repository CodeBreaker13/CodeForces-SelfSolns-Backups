#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){

        long long n;
        cin>>n;

        long long minMoves =  0;

        bool possible = true;
        while(n > 1){
        if(n % 6 == 0){
            n /= 6;
            minMoves++;
        }else if(n % 3 == 0){
            n*=2;
            minMoves++;
        }else{
            possible = false;
            break;
        }
    }
        if (possible)cout << minMoves << endl;
        else cout << -1 << endl;
    }

return 0;
}