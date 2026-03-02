// #include<bits/stdc++.h>
// using namespace std;
// int main(){

//     int t;
//     cin>>t;


//     while(t--){

//         int n;
//         cin>>n;

//         vector<int> p(n);
//         for(int i = 0;i<n;i++){

//             cin>>p[i];
//         }

//         int largestEl = *max_element(p.begin(),p.end());
//         vector<int> front;
//         for(int a = largestEl;a>=0;a--) front.push_back(p[a]);
//         for(int a = largestEl+1; a<n;a++) front.push_back(p[a]);

//         vector<int> back;
//         for(int b = 0;b<largestEl;b++) back.push_back(p[b]);
//         for(int b = n-1; b>=largestEl;b--) back.push_back(p[b]);

//         if(front > back){
//             for(int idx1 = 0;idx1<=(int)front.size()-1;idx1++){
//                 cout << front[idx1] << " ";

//             }
//         }else{

//                 for(int idx2=0;idx2<=(int)back.size()-1;idx2++){
//                     cout<< back[idx2] <<" ";
//                 }
            
//             }
//             cout << endl;
        
   

//     }

// return 0;
// }

// #include<bits/stdc++.h>
// using namespace std;
// int main(){

//     int t;
//     cin>>t;

//     while(t--){

//         int n;
//         cin>>n;

//         vector<int> p(n);
//         for(int i = 0;i<n;i++){
//             cin>>p[i];
//         }

//         int largeEl = max_element(p.begin(),p.end()) - p.begin();

//         vector<int> front;
//         for(int a = largeEl;a>=0;a--) front.push_back(p[a]);
//         for(int a = largeEl+1; a<n;a++) front.push_back(p[a]);

//         vector<int> back;
//         for(int b = 0;b<largeEl;b++) back.push_back(p[b]);
//         for(int b = n-1; b>=largeEl;b--) back.push_back(p[b]);

//         vector<int> mid = p;
//         for(int l=largeEl; l<n; l++){
//             for(int r=l; r<n; r++){
//                 vector<int> temp = p;
//                 reverse(temp.begin()+l, temp.begin()+r+1);
//                 if(temp > mid) mid = temp;
//             }
//         }

//         vector<int> best = p;
//         if(front > best) best = front;
//         if(back > best) best = back;
//         if(mid > best) best = mid;

//         for(int idx1=0; idx1<(int)best.size(); idx1++){
//             cout << best[idx1] << " ";
//         }
//         cout << endl;
//     }

//     return 0;
// }




// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int n;
//         cin>>n;
//         vector<int> p(n);
//         for(int i=0;i<n;i++) cin>>p[i];

//         int largeEl = max_element(p.begin(),p.end()) - p.begin();

//         vector<int> front;
//         for(int a=largeEl;a>=0;a--) front.push_back(p[a]);
//         for(int a=largeEl+1;a<n;a++) front.push_back(p[a]);

//         vector<int> back;
//         for(int b=0;b<largeEl;b++) back.push_back(p[b]);
//         for(int b=n-1;b>=largeEl;b--) back.push_back(p[b]);

//         vector<int> best = p;
//         if(front > best) best = front;
//         if(back > best) best = back;
//         for(int r=largeEl;r<n;r++){
//             vector<int> temp = p;
//             reverse(temp.begin()+largeEl,temp.begin()+r+1);
//             if(temp > best) best = temp;
//         }

//         for(int idx=0;idx<n;idx++) cout<<best[idx]<<" ";
//         cout<<endl;
//     }
//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;

// int main() {
    

//     int t; 
//     cin>>t;


//     while(t--) {


//         int n; 
//         cin>>n;
//         vector<int> p(n);
//         for(int i=0; i<n; i++) 
//         {
//             cin >> p[i];
//         }

//         vector<int> best = p;
//         for(int i=0; i<n; i++) {
//             vector<int> cand = p;
//             reverse(cand.begin()+i, cand.end());
//             if(cand > best) best = cand;
//         }

      
//         int pos = max_element(p.begin(), p.end()) - p.begin();
//         vector<int> cand = p;
//         reverse(cand.begin(), cand.begin()+pos+1);
//         if(cand > best) best = cand;

//         for(int x : best) cout << x << " ";
//         cout << endl;
//     }
// }

// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int t; 
//     cin >> t;
//     while(t--) {
//         int n; 
//         cin >> n;
//         vector<int> p(n);
//         for(int i=0; i<n; i++) cin >> p[i];

//         vector<int> best = p;

//         // Check all suffix reversals [i..n-1]
//         for(int i=0; i<n; i++) {
//             vector<int> cand = p;
//             reverse(cand.begin()+i, cand.end());
//             if(cand > best) best = cand;
//         }

//         // Also check prefix reversal [0..pos] where pos = index of max element
//         int pos = max_element(p.begin(), p.end()) - p.begin();
//         vector<int> cand = p;
//         reverse(cand.begin(), cand.begin()+pos+1);
//         if(cand > best) best = cand;

//         for(int x : best) cout << x << " ";
//         cout << "\n";
//     }
// }


#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;


    while(t--){

        int n;
        cin>>n;

        vector<int> p(n);
        for(int i = 0;i<n;i++)
            cin>>p[i];

            int i = 0;
            while(p[i] == n-i && i<n) i++;
             if (i <= n - 1) {
            auto it = find(p.begin() + i, p.end(), n - i);
            if (it != p.end()) {
                reverse(p.begin() + i, it + 1);
            }
        }

        for(int idx1 = 0;idx1<=(n-1);idx1++){
            cout << p[idx1] << " ";
        
        }

        cout << endl;

    }
    return 0;
}