#include<bits/stdc++.h>
using namespace std;
int main(){


    int n,h;
    cin>>n>>h;

    vector<int> a(n);
    for(int i = 0;i<n;i++){
        cin>>a[i];

    }

   int sum = 0;
   for(int i = 0;i<n;i++){
    if(a[i] <= h){
        sum += 1;

    }else{
        sum += 2;

    }
    
   }

   cout << sum << endl;

    


return 0;
}