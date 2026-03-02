#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;

    while(t--){

        int n;
        cin>>n;

        vector<int> a(n);
        int sum=0;
        for(int i = 0;i<n;i++){
            cin>>a[i];
            sum += a[i];
        }

       

        set<int> needed;
        

        for(int i=0;i<=(n-1);i++){
          
            int dishLeft = sum;
            int turn = i;

            vector<int> b = a;
            int lastPlayer = -1;


            while(dishLeft > 0){

                if(b[turn] > 0){

                    b[turn]--;
                    dishLeft--;

                    lastPlayer=turn;

                }
                turn = (turn+1)%n;

            }
            needed.insert(lastPlayer+1);
            
        }

        cout << needed.size()<<endl;
    }

return 0;
}
