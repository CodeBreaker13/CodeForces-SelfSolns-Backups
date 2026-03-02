#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while (t--){


        int n,k;
        cin>>n>>k;

        vector<int> a(n);
        for(int i = 0;i<n;i++){

            cin>>a[i];
        }

        //  vector<pair<long long,int>> indicesOrder;

        vector<pair<int,int>> hp_idx;
        for(int i = 0;i<n;i++){
            if(a[i] % k ==0)
            hp_idx.push_back({k,-i});

            else
            hp_idx.push_back({a[i]%k,-i});
        }

        sort(hp_idx.begin(),hp_idx.end());

        for(int i = n-1;i>=0;i--){
            cout << abs(hp_idx[i].second) +1 << " ";

        }
        cout << endl;
        // sort(a.begin(),a.end());

        // int remainingPow = 0;
        // for(int i = 0;i<n;i++){
        //     remainingPow = a[n-1-i] - k;
        //     indicesOrder.push_back(remainingPow);
        // }

        // for(int i = 1;i<=indicesOrder.size();i++){
        //     cout << indicesOrder[i] << " ";
        // }
        // cout << endl;

       
        // for(int i = 0;i<=(n-1);i++){
        //     long long shots = (a[i]+k-1)/k;
        //     indicesOrder.push_back({shots,i+1});
        // }

        // sort(indicesOrder.begin(),indicesOrder.end(), [&](auto &a, auto &b){

        //     if(a.first == b.first) return a.second < b.second;
        //     return a.first < b.first;

        // });

        // for(auto &x : indicesOrder)
        //     cout << x.second << " ";
        

        // cout << endl;
    }

return 0;
}