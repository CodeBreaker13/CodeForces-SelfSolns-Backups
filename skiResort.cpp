#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;


    while(t--){

        long long n,k,q;
        cin>>n>>k>>q;

       
        vector<long long> a(n);
        for(int i = 0;i<n;i++){

            cin>>a[i];

           
        }

        
        long long noOfWays = 0;
        long long length = 0;

        for(int i = 0;i<n;i++){

            if(a[i] <= q){
                length++;

            }else{
                if(length >= k){
                  

                    noOfWays +=((length-k+1)*(length-k+2))/2;


                }
                length = 0;

            }

        }

        if(length >= k){
            noOfWays += ((length-k+1)*(length-k+2))/2;
        }

        cout << noOfWays << endl;
    }

return 0;
}