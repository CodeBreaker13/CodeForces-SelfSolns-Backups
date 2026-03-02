// #include<bits/stdc++.h>
// using namespace std;
// int main(){



//     int t;
//     cin>>t;

//     while(t--){

//         int n;
//         cin>>n;


//         vector<int> A(n);

//         set<int> st;

//          vector<int> hash(101,0);
        
//         for(int i = 0;i<n;i++){

//             cin>>A[i];
//             st.insert(A[i]);
//         }

//        int idx;
//         for(int idx = 0;idx<=(n-1);idx++){

//             if(st.find(idx) != st.end()){
//                 continue;
//             }

//             cout << idx << endl;
           
//         }

//         cout << idx<< endl;

       
//         // for(int idx : A) hash[idx]++;

//         // int minScore = 0;

//         // while(hash[minScore] > 1) minScore++;
//         // cout << minScore << endl;

        

//     }

// return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main() {


    int t;
    cin>>t;
    
    
    while (t--) {



        int n;
        cin>>n;
        vector<int> freq(101, 0);

        for (int i = 0; i < n; i++) {
            int x; 
            
            cin>>x;
            freq[x]++;
        }

        // int minScore = 0;
        // while (freq[minScore] > 1) minScore++;
        // cout << minScore << endl;


        int firstZero =0;
        while(freq[firstZero] > 0) firstZero++;

        int firstOne = 0;
        while(freq[firstOne] > 1) firstOne++;

        cout << max(firstOne,firstZero) << endl;
    }
    return 0;
}