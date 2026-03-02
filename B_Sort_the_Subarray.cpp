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

        vector<int> a1(n);

        for(int i = 0;i<n;i++){

            cin>>a1[i];
        }

        
        // if(a[0] == a1[0] && a[n-1] == a1[n-1]){

        //     cout << (l+2) << " " << (r + (n-2)) << endl;
        // }else{


        //     cout << (l+1) << " " << (r+n) << endl;
        // }

        int l = -1 , r = -1;

        for(int i = 0;i<=(n-1);i++){

            if(a[i] != a1[i]){
                l = i+1;
                break;
            }
        }

        for(int i = n-1; i>= 0;i--){

            if(a[i] != a1[i]){
                r= i+1;
                break;
            }
        }


//         6 7 3 4 4 6 5
//         6 3 4 4 7 6 5  


// l == 2 a1[0] <= a1[1] 

        while(l >= 2 && a1[l-2] <= a1[l-1]) l--;
        while( r <= (n-1) && a1[r-1] <= a1[r]) r++;


        cout << l << " " << r << endl;

    }

return 0;
}