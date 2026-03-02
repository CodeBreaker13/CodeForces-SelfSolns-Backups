#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;


    while(t--){


        long long n;

        cin>>n;


        vector<long long> a(n);
        for(int i = 0;i<n;i++){

            cin>>a[i];
        }

        // -4 -1 -1 0 4 5 =>> (-1,0,4,5) == 8.... i-1 = -3 -1 2 4 

        // -99 101 101 => 101
// -1 2 4 -3 ))=> i=0, j = n-1 ;; 
        
       

        // for(int i = 1;i<=(n-1);i++){


        //     if((a[i-1] % 2 == 1 && a[i]%2 ==0) || (a[i-1] % 2 == 0 && a[i]%2 == 1) ){

        //         subArrSum += a[i];
        //     }
        // }


       // 4^5 = 0100)1010 + 1011)0101 = 0000+0001 =1 & 1 0001&0001 = 0001

       // 8^9 = 0111) 1001 + 1000) 0110 = 0001 + 0000 = 1

       long long maxSum = INT_MIN;
       int left = 0, right = 0;

       long long sum = 0;
       while( right <= (n-1)){

        if( sum<0){

            sum =  0;
            left = right;

        }

        if(left <= right-1){

            if((a[right] ^ a[right-1]) & 1){

                sum += a[right];

            }else{

                sum = a[right];
                left = right;

            }
        }else{

            sum = a[right];
        }

        maxSum = max(maxSum,sum);
        right++;
       }


       cout << maxSum << endl;
        // long long best = subArr[0], cur = subArr[0];

        // for(int idx = 1;idx<=(subArr.size()-1);idx++){

        //     cur = max(subArr[idx],cur+subArr[idx]);

        //     best = max(best,cur);
        // }

        // cout << best<<endl;
    }

return 0;
}