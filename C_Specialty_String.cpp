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

        // set<char> s_(s.begin(),s.end());
        // if(s_.size() == s.size()){
        //     cout << "NO" << endl;
        // }else{
        //     cout << "YES" << endl;
        // }


        stack<char> st;

        bool possible = true;
        for(char c: s){

            if(!st.empty() && st.top() == c){
                st.pop();
            }else{

                st.push(c);

            }
        }

        if(st.empty()) cout << "YES" << endl;
        else cout << "NO" << endl;
    }

return 0;
}