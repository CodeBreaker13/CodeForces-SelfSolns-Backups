#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;

    while(t--){

        long long n,m;
        cin>>n>>m;

        vector<vector<long long>> matrix(n,vector<long long> (m));

        for(int i = 0;i<n;i++){

            for(int j = 0;j<m;j++) {
                cin>> matrix[i][j];
            }
        }

        bool fine = true;
        while(fine){
            fine = false;

            int top,bottom,left,right;
            for(int i = 0;i<n;i++){
                for(int j = 0;j<m;j++){

                    if(i>0) top = matrix[i-1][j];

                    else top = 0;

                    if(i<=(n-2)) bottom = matrix[i+1][j];
                    else bottom = 0;

                    if(j>0) left = matrix[i][j-1];
                    else left=0;

                    if(j<=(m-2)) right = matrix[i][j+1];
                    else right =0;

                    int maximum_neighbour = max(max(top,bottom),max(left,right));

                    if(matrix[i][j] > maximum_neighbour){
                        matrix[i][j] = maximum_neighbour;

                        fine = true;
                    }
                }
            }
        }

        for(int i = 0;i<=(n-1);i++){
            for(int j = 0;j<=(m-1);j++){
                cout << matrix[i][j] << " ";
            }
            cout << endl;
        }


    }

return 0;
}