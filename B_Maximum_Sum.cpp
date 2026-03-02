#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;

    while(t--){

        long long n,k;
        cin>>n>>k;

        long long totalSum = 0;

        vector<long long> a(n);
        for(int i = 0;i<n;i++){
            cin>>a[i];
            totalSum+=a[i];
        }

        sort(a.begin(),a.end());
       
        
        // vector<int> unusedArr;
        // int maxEle = *max_element(a.begin(),a.end());

        vector<long long> prefix(n+1,0);
        for(int idx1 = 0;idx1<=(n-1);idx1++){
            prefix[idx1+1] = prefix[idx1] + a[idx1];

        }

        vector<long long> suffix(n+1,0);
        for(int idx2 = n-1;idx2>=0;idx2--){

            suffix[n-idx2] = suffix[n-idx2-1] + a[idx2];

        }

        long long maxSum = 0;
        for(int idx = 0;idx<=(k);idx++){

            long long smallSum = prefix[2*idx];
            long long largeSum = suffix[k-idx];

            long long presentSum = totalSum - smallSum - largeSum;

            maxSum = max(maxSum,presentSum);


        }

       
         // int op2Sum = (totalSum - maxEle);
        // int smallSum = a[0]+a[1];

        // int op1Sum = (totalSum - a[0]-a[1]);

        // int maxSum = INT_MIN;
        // int largeSum = 0;
        // for(int i = 2;i<=(n-1);i++){

        //     largeSum+=a[i];

        //     maxSum = max(largeSum,maxSum);
        // }

        // cout << max(op1Sum,op2Sum)<<endl;

        cout << maxSum << endl;

    }

return 0;
}