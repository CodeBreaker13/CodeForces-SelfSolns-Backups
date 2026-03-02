#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){

        long long n,x;
        cin>>n>>x;


        vector<long long > a(n);
        for(int i = 0;i<n;i++){

            cin>>a[i];
        }

        int minChangesV = 0;

        vector<long long> initial = {a[0]-x,a[0]+x};
        for(int i = 1;i<n;i++){
           
            vector<long long> present = {a[i]-x,a[i]+x};
            vector<long long> intersection = {max(initial[0],present[0]), min(initial[1],present[1])};

            if(intersection[0] > intersection[1]){
                minChangesV += 1;
                initial = present;
            }else{
                initial = intersection;
            }

            // if(intersection[0] <= intersection[1]){
            //     minChangesV = 0;
            //     initial = intersection;
            // }else{
            //     minChangesV++;
            // }
        }

        cout << minChangesV << endl;

        
    }

return 0;
}