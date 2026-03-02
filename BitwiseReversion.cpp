#include<bits/stdc++.h>
using namespace std;

bool possibleVals(int x, int y, int z){
    for(int i = 0;i<30;++i){
        int xi = (x>>i) & 1;
        int yi = (y>>i) & 1;
        int zi = (z>>i) & 1;

        bool exist = false;
        for(int a =0;a<2;++a){
            for(int b = 0;b<2;++b){
                for(int c = 0;c<2;++c){
                    if(((a&b) == xi) && ((b&c) == yi) && ((a&c)==zi)){
                        exist = true;
                    }
                }
            }
        }
        if(!exist) return false;

    }
    return true;
}
int main(){


    int t;
    cin>>t;
    while(t--){
        
        int x,y,z;
        cin>>x>>y>>z;
        
           cout<< (possibleVals(x,y,z) ? "YES" : "NO" )<<endl;

         
        }
        return 0;
    }
        
       
    

