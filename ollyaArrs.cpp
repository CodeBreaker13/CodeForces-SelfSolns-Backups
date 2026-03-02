#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;

    cin>>t;

    while(t--){


        long long n;
        cin>>n;

        vector<long long> firstArr;
        vector<long long > secondArr;
        
        for(long long i = 0;i<n;i++){
            long long m;
            cin>>m;

            vector<long long> arr(m);
            for(int j = 0;j<m;j++){
                cin>>arr[j];
            }

           

            sort(arr.begin(),arr.end());
            
          
            firstArr.push_back(arr[0]);
            secondArr.push_back(arr[1]);
        }
        sort(firstArr.begin(),firstArr.end());
        sort(secondArr.begin(),secondArr.end());

       

        long long maxBeauty = 0;
        maxBeauty += firstArr[0];

        for(long long i = 1;i<secondArr.size();i++){
            maxBeauty += secondArr[i];
        }

        cout << maxBeauty << endl;
        
    }

return 0;
}