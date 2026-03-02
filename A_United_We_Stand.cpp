#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){

        int n;
        cin>>n;

        vector<int> a(n);
        for(int i = 0;i<n;i++){
            cin>>a[i];
        }

        // int lb,lc = 1;
// b & c empty arrs
        // 1 3 5 &&  2 4 
        // 4 8 4 12 12 b and c

        // for(int i = 1;i<n;i++){
        //     if(a[i-1] == a[i])
        //         cout << -1 << endl;
        //         continue;

            
        // }

        // in sort =>> 1 1 2 4 7 7 9
        // odd in b , even in c


        vector<int> b,c;

        for(int i = 0;i<n;i++){
            if(a[i] % 2 == 1) b.push_back(a[i]);
            else c.push_back(a[i]);
        }

        // for(int idxb = 0;idxb<=(lb-1);idxb){
        //     for(int idxc = 0;idxc<=(lc-1);idxc){

        //         if(c[idxc] % b[idxb] != 0){
        //             cout << b[idxb] << " "<<endl;
        //             cout << c[idxc] << " " << endl;
        //         }
        //     }
        // }

      if(!b.empty() && !c.empty()){
        cout << b.size() << " " << c.size() << endl;
      
      for(int idxb = 0;idxb<=(b.size()-1);idxb++)
        cout << b[idxb] << " ";
      
      cout << endl;

      for(int idxc = 0;idxc<=(c.size()-1);idxc++)
        cout << c[idxc] << " ";
      
      cout << endl;
    }else{
        sort(a.begin(),a.end());
        if(a[0] == a[n-1]){
             cout << -1 << endl;
        }else{

    vector<int> bb, cc;
    int smallest = a[0];
    for (int x : a) {
        if (x == smallest) bb.push_back(x);
        else cc.push_back(x);
    }

    cout << bb.size() << " " << cc.size() << endl;
    for (int x : bb) cout << x << " ";
    cout << endl;
    for (int x : cc) cout << x << " ";
    cout << endl;


        }
    
    }

    }

return 0;
}

