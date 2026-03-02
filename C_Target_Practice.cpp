#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;


    while(t--){

        vector<string> grid(10);
        for(int i = 0;i<grid.size();i++){

            cin>>grid[i];

        }

        // last or first round trip 3Xs = 3*1 
        // 2Xs * 3,, 2 *  4


        int totalPoints = 0;

        int cnt = 0;
        for(int i = 0;i<=(grid.size()-1);i++){

            for(int j = 0;j<=(grid.size()-1);j++){

                if(grid[i][j] == 'X'){

                    int dist = min({i,j,(10-(i+1)),(10-(j+1))});

                    int ring = dist+1;

                    totalPoints += ring;
                }
            }
            

            // totalPoints += cnt*(i+1);

        }

        cout << totalPoints << endl;
    }

return 0;
}