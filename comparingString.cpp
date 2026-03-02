#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){


        int n;
        cin>>n;


        string s;
        cin>>s;

        // 13 < 37 < 42 > 37 > 13 <<>> = 3eles 42 distinct
        // >>>>> 5 = 6 all distinct


        // >>>.. equal repetitive parity more distinct

        // <><><><>< .. less dist.
        // on peaks will give 2 1st case ex.

    //    vector<int> hash(n+1,0);

        int maxi = 1, count = 1;

        int minCost = 0;

        for(int i = 1;i<=(n-1);i++){

            if(s[i-1] == s[i]) count++;
            else count =1;


            maxi = max(maxi,count);

           


        }

        minCost = maxi+1;
        
        

        cout << minCost << endl;
    }

return 0;
}