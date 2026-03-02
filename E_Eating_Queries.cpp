#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;


    while(t--){

        int n,q;

        cin>>n>>q;
        vector<int> a(n);
        for(int i = 0;i<n;i++){

            cin>>a[i];
        }

        sort(a.begin(),a.end());
        reverse(a.begin(),a.end());

        vector<int> prefix(n);
        prefix[0]=a[0];
        for(int i =1;i<=(n-1);i++)
        prefix[i] = prefix[i-1]+a[i];

        while(q--){

            long long x;
            cin>>x;

            int low = 0, high = n-1;
            int cntCandies = -1;
            while(low<=high){
                int mid = (low+high)/2;
                if(prefix[mid] >= x){

                    cntCandies = mid+1;
                    high = mid-1;
                }else{
                    low = mid+1;

                }
            }

            cout << cntCandies << endl;
        }

       
    }

return 0;
}