#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;

        vector<int> a(n);
        for(int i = 0;i<n;i++){
            cin>>a[i];
        }
        int initialSpace = 0, maxSpace = 0;
        for(int i = 0;i<n;i++){
            if(a[i] == 0){
                initialSpace= initialSpace+1;
                maxSpace = max(initialSpace,maxSpace);
            }else{

                initialSpace = 0;
            }
        }

        cout << maxSpace << endl;
    }
    
return 0;
}