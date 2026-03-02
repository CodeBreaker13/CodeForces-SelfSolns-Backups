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

         int maxScore = 1;
       for(int i = 1;i<=(n-1);i++){
        if(s[i] != s[i-1]) maxScore++;

       }

       int ans = maxScore;

       if(s[0] != s[n-1] && ans< n ) ans++;

    //    ans = min(ans,n);

       cout << ans<<endl;
        
       
        // for(int i = 1;i<=(s.size()-1);i++){
        //     if(s[i-1] != s[i] && s[i-1] != s[s.size()-1]){
               
        //         score++;

            // }else{
            //     score+=(s.size()/2 - 2);

            // }

            // ans = score;
            
           
    
}

return 0;
    }

