#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;


    while(t--){

        int n,k;
        cin>>n>>k;

        vector<int> a(n);
        int product = 1;
        for(int i = 0;i<n;i++){

            cin>>a[i];
            product *= a[i];
        }


        // vector<int> dp(n,0);

        int minOps = INT_MAX;

        if(k == 2){
            for(int x : a){

                int pick = (x%2 == 0 ? 0 : 1);
                minOps = min(minOps,pick);
            }
        }

        else if (k == 3) {
            for (int x : a) {
                int cost = (3 - x % 3) % 3;
                minOps = min(minOps, cost);
            }
        } 
        else if (k == 5) {
            for (int x : a) {
                int cost = (5 - x % 5) % 5;
                minOps = min(minOps, cost);
            }
        } 

        else if (k == 4) {
            int minDiv4 = INT_MAX;
            vector<int> evenCosts;
            for (int x : a) {
                minDiv4 = min(minDiv4, (4 - x % 4) % 4);
                evenCosts.push_back(x % 2 == 0 ? 0 : 1);
            }
            sort(evenCosts.begin(), evenCosts.end());
            int twoEvens = evenCosts.size() >= 2 ? evenCosts[0] + evenCosts[1] : INT_MAX;
            minOps = min(minDiv4, twoEvens);
        }



        cout << minOps << endl;

        

            // a[0] = a[0]+1;
            // minOps++;


            


            // for(int i = 0;i<=(n-1);i++) {
            //     product *= a[i];
            // }

          
            // sort(a.begin(),a.end());
           


        //    }if(product)
        
        // if(product % k != 0){
        //     a[0] = a[0]+1;
        //     minOps++;
        // }

        

        
    }

return 0;
}