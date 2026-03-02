#include<bits/stdc++.h>
using namespace std;
int main(){


    int n,m;
    cin>>n>>m;

    int minMoves = (n+1)/2;

    int ans = -1;
    for(int x = minMoves;x<=n;x++){
        if(x % m == 0){
            ans = x;
            break;
        }
    }
    cout << ans << endl;

   return 0;
}