#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;


    while(t--){

        int n;
        cin>>n;

        string s;
        cin>>s;

        // 1011 = _01011_1 or 1 1011 0
        // if 1cnt > 0 cnt ans = 0cnt ,, 
       

        // int zerosCnt = n-oneCnt;

        int start = 0, last = n-1;
        while(start<last){
            if(s[start] == s[last]){
                break;
            }

            start++,last--;
        }

        cout << abs(last-start+1) << endl;
    //  bool alternating = true;
    //     for (int i = 1; i < n; i++) {
    //         if (s[i] == s[i-1]) {
    //             alternating = false;
    //             break;
    //         }
    //     }

}

return 0;
}