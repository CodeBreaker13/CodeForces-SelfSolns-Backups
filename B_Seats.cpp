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


    if( n<=2) {

        cout << 1 << endl;
        continue;
    }

    if(s[0] == '0' && s[1] == '0') s[1] = '1';
    if(s[n-1] == '0' && s[n-2] == '0') s[n-2] = '1';


    int cnt = 0, prev = -1;

    for(int i = 0;i<=(n-1);i++){

        if(s[i] == '0'){

            if(i - prev >= 3){
                cnt++;
                s[i] = '1';
                prev = i;
            }
        }
        else{

            cnt++;
            prev = i;
        }
    }

    cout << cnt << endl;

}

return 0;
}



