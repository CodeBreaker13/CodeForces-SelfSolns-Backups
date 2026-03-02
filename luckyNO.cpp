#include<bits/stdc++.h>
using namespace std;

bool luckyNo(int x){
    while(x>0){

        int m = x%10;
        if(m != 4 && m != 7) return false;
        x/=10;

    }
    return true;

}
int main(){

    int n;

    cin>>n;

    vector<int> lucky;
    for(int i = 1;i<=1000;i++){
        if(luckyNo(i)) lucky.push_back(i);
    }

    for(int l : lucky){
        if(n % l == 0){
            cout << "YES" << endl;
            return 0;
        }
    }

    cout << "NO" << endl;
   

return 0;
}