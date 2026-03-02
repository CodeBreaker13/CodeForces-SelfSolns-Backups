#include<bits/stdc++.h>
using namespace std;
int main(){

    long long n,k;
    cin>>n>>k;

    long long noOfODDS = (n+1)/2;

    if(k <= noOfODDS){
        cout << (2*k) - 1 <<endl;
    }else{
        cout << 2*(k - noOfODDS)<<endl;
    }

    
return 0;
}