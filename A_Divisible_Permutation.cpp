#include<bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;


    while(t--){

        int n;
        cin>>n;


        // vector<int> p(n);
        // for(int i = 0;i<n;i++) p[i] = i+1;

// 1 2 3 ==> 2 3 1 ==> 2 1 3
    //    for(int i = 1; i<n;i++){

    //     p[i] = n-i+1;
    //     swap(p[0],p[i]);

    //    }

   vector<int> p;
   p.push_back(1);
   p.push_back(n);

   unordered_set<int> used;

   used.insert(1);

   used.insert(n);

   for(int i = n-2; i>=1;i--){

    int prev = p.back();

    if(prev - i >= 1 && prev- i <= n && !used.count(prev-i)){

        p.push_back(prev - i);
        used.insert(prev-i);


    }else{

        p.push_back(prev+i);
        used.insert(prev+i);


    }
   }

   reverse(p.begin(),p.end());
   for(int i = 0;i<=(n-1);i++){

    cout << p[i] << (i+1 == n ? '\n':' ');

   }
    }

return 0;
}