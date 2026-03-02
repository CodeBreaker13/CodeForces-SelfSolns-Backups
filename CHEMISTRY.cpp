#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;


    while(t--){

        int n,k;
        cin>>n>>k;

        string s;
        cin>>s;

        // ttrraakkttoorr = kkt - => 

        //abaac => abaac-a = a3,b1,c1
        // 311 abc 3%2 == 1 odd = 3 bca -- === aa 
        
        vector<int> hash(26,0);
        for(char x : s) hash[x-'a']++;

        int oddCnt = 0;
        for(int h : hash) if(h%2) oddCnt++;

        int diff = n-k;
        int minEdit = (diff % 2 == 0 ? oddCnt:max(0,oddCnt-1));


        if(k >= minEdit && diff>0) cout << "YES"<<endl;

        else cout << "NO" << endl;

    
        
    }

return 0;
}