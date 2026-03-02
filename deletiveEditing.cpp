#include<bits/stdc++.h>
using namespace std;


bool achievable(string s, string t){
    int i = 0,j=0;

    while(i<s.size() && j < t.size()){
        if(s[i] == t[j]) j++;
        i++;
    }

    return j == t.size();
}
int main(){




    int n;
    cin>>n;

    while(n--){
        string s,t;
    cin>>s >>t;

    bool front = achievable(s,t);

    reverse(s.begin(),s.end());
    reverse(t.begin(),t.end());

     bool back = achievable(s,t);

     cout << ((front & back) ? "YES" : "NO" )<< endl;
    }


return 0;
}