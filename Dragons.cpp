#include<bits/stdc++.h>
using namespace std;
int main(){

    int s,n;
    cin>>s>>n;

    vector<pair<int,int>> dragonsArr(n);

    for(int i = 0;i<n;i++){
        cin >> dragonsArr[i].first>> dragonsArr[i].second;
    }

    sort(dragonsArr.begin(),dragonsArr.end());
    for(int i = 0;i<n;i++){
        if(s > dragonsArr[i].first){
            s += dragonsArr[i].second;

        }else{
            cout << "NO" << endl;
            return 0;
        }
    }

    cout << "YES" << endl;

   
     
    

return 0;
}