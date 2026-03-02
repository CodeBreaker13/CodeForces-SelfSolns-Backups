#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;


    while(t--){

        int n;
        cin>>n;

        vector<int> s(n);
        for(int i = 0;i<n;i++){
            cin>>s[i];
        }
        

        vector<int> shuffling(n);
        for(int i = 0;i<=(n-1);i++)
            shuffling[i] = i+1;

            bool possible = true;
            int pos = 0;

        
        while (pos < n) {
            int present_size = s[pos];
            int start = pos, end = pos;

            while (end < n && s[end] == present_size) end++;

            if (start == end - 1) {
                cout << -1 <<endl;
                possible = false;
                break;
            }

            rotate(shuffling.begin() + start,
                   shuffling.begin() + start + 1,
                   shuffling.begin() + end);

            pos = end;
        }

        if (possible) {
            for (auto x : shuffling) cout << x << " ";
            cout <<endl;
        }


            // for(int idx = 2;idx<=n;idx++) cout << idx << " ";
            // cout << 1 << endl;

            // 0+1 % 5 + 1 = 2, 1+1 % 5 + 1 3

         
          
             
// JUST increment the shoe sizes present in arr stack input space
            // for(int idx = 0; idx<=(n);idx++){

            //     if(s[idx] == s[idx+1]){
            //         cout << (n-idx) << " ";
            //     }
            // }

          
        
    }

return 0;
}