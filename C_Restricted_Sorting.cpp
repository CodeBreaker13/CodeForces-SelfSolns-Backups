#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){

        int n;
        cin>>n;

        vector<int> a(n), duplicate(n);
        for(int i = 0;i<n;i++){

            cin>>a[i];

            duplicate[i] = a[i];

        }


        // 1 1 4 5 1 4 == 1 1 1 4 4 5=> a1-a4 = 4>=k
        // 1-4 >= 3 abs > lPiggy >=3


        sort(duplicate.begin(),duplicate.end());

        
        // vector<int> extra;
        // int maxEle =  *max_element(a.begin(),a.end());

        //  extra.push_back(maxEle);
        // bool possible = false;
        // for(int i = 0;i<=(n-1);i++){

           
        //     if(a[n-1] )
        // }

        if( a == duplicate){
            cout << -1 << endl;
            continue;
        }


        int mini = *min_element(a.begin(),a.end());
        int maxi = *max_element(a.begin(),a.end());


        // vector<int> sorted = a;
        // sort(sorted.begin(), sorted.end());


        int largestPiggy = INT_MAX;
        for(int i= 0;i<=(n-1);i++){

            if(a[i] != duplicate[i]){

                largestPiggy = min(largestPiggy, max(a[i]- mini, maxi-a[i]));

            }
        //     largestPiggy = max(largestPiggy, abs(*max_element(a.begin() , a.end())- duplicate.front()));
        //     largestPiggy = max(largestPiggy,abs(*min_element(a.begin(), a.end()) - duplicate.back()));
        // }

        // int largestPiggy = max(*max_element(a.begin(), a.end()) - duplicate.front(),
        //                        duplicate.back() - *min_element(a.begin(), a.end()));


        }

        cout << largestPiggy << endl;


        } 

       
    

return 0;
}