#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;
    while(t--){

        int n;
        cin>>n;

        vector<int> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }

        if(n<=2) {
            cout <<"Yes"<<endl;
            continue;
        }

        set<int> s(a.begin(),a.end());
        if(s.size() == 1){
            cout << "Yes" << endl;
        }
        else if(s.size()==2){
            int c1 = count(a.begin(),a.end(),*s.begin());
            int c2 = n-c1;
            if(abs(c1-c2) <= 1 ) cout<<"Yes"<<endl;
            else cout<<"No"<<endl;

        }
        else{
            cout << "No"<<endl;
        }
    }

return 0;
}