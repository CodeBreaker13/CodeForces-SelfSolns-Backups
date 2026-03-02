#include<bits/stdc++.h>
using namespace std;
int main(){


    int n;
    cin>>n;

    if(n%2 == 1){
        cout << -1 << endl;
        return 0;

    }

    for(int i = 1;i<n+1;i+=2){
        cout << i << " " << i+1 << " ";

    }

    cout << endl;

return 0;
}

