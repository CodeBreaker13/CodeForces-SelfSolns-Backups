#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;
    while(t--){

        int n;
        cin>>n;
        vector<int> a(n);

        int blockCnt = 1;
        for(int i = 0;i<n;i++){
            cin>>a[i];
        }
       for(int i = 1;i<n;i++){
        if((a[i-1]%2) != (a[i] % 2)){
            blockCnt=blockCnt +1;
        }

       }
       int opCnt = n-(blockCnt);
       cout << opCnt << endl;


    }

return 0;
}