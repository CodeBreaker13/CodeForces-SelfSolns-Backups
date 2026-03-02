#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){

        int n,x;
        cin>> n>>x;

        vector<int> a(n);
        for(int i=0;i<n;i++){

            cin>>a[i];
        }


        
        // int zeroCnt = 0, oneCnt = 0;
        // // int secondWay = a[1], last = a[n-1];

        
        // for(int i = 0;i<=(n-1);i++){

        //     if(a[i] == 0) zeroCnt++;
        //     else oneCnt++;
        // }


        int cnt = 0;
        int i = 0;
        while(i<=(n-1)){

            if(a[i] == 1){

                cnt++;
                i+=x;

            }else{

                i++;
            }

           
        }

         if( cnt <= 1) cout << "YES" << endl;

            else cout << "NO" <<endl;


        

        //  if(oneCnt == zeroCnt && (a[0] == a[n-1])){

        //     cout << "YES" << endl;
        //  }
        //  else if( oneCnt > zeroCnt && oneCnt < x && a[0]==a[n-1]){

        //     cout << "YES"<<endl;


        //  }else if(zeroCnt > oneCnt && n%2 == 1){

        //     cout << "YES" <<endl;

        //  }
        //  else{

        //     cout << "NO" << endl;
        //  }



        // // for(int i = 0; i <=(n-1);i++){

        // //     if(secondWay == 0)
        // // }




    }

return 0;
}