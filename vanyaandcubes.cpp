#include<bits/stdc++.h>
using namespace std;
int main(){

    int n;
    cin>>n;

    int maxHeight = 0;
    int presentCubes = 0;

    for(int i = 1;i<=n;i++){
        int remaining = i*(i+1)/2;
        if(remaining+presentCubes <= n){
            presentCubes = presentCubes 
            + remaining;

            maxHeight++;
        }else{
            break;
        }
        
    }
    cout << maxHeight << endl;

return 0;
}