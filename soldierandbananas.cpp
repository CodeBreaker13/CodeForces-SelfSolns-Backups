#include<bits/stdc++.h>
using namespace std;
int main(){

    int k,n,w;
    cin>>k>>n>>w;

    int total = 0;

    for(int x = 1;x<=w;x++){
        total += x*k;
    }

    int needed$ = total-n;
    if(needed$ < 0 ) needed$ = 0;

    cout << needed$ << endl;



return 0;
}