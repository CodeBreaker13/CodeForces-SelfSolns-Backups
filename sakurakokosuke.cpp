#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){

        int n;
        cin>>n;

        if(n%4 == 1 || n%4 == 3){

            cout << "Kosuke" << endl;
        
    }else{
        cout << "Sakurako" << endl;
    }
}

return 0;
}