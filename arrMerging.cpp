#include <bits/stdc++.h>
using namespace std;
int main(){
   
    int t; 
    cin >> t;



    while(t--){
        int n; cin >> n;
        vector<int> a(n), b(n);
        for(int &x:a) cin >> x;
        for(int &x:b) cin >> x;

        vector<int> A(2*n+1,0), B(2*n+1,0);

        int cnt=1;
        for(int i=0;i<n;i++){
            if(i>0 && a[i]==a[i-1]) cnt++;
            else cnt=1;
            A[a[i]] = max(A[a[i]], cnt);
        }

        cnt=1;
        for(int i=0;i<n;i++){
            if(i>0 && b[i]==b[i-1]) cnt++;
            else cnt=1;
            B[b[i]] = max(B[b[i]], cnt);
        }

        int maxLen=1;
        for(int x=1;x<=2*n;x++){
            maxLen = max(maxLen, A[x]+B[x]);
        }
        cout << maxLen << endl;
    }
}