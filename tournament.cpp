#include<bits/stdc++.h>
using namespace std;
int main(){


    int n,j,k,i,maxi;
    int t;

    cin>>t;

    for(;t--;){

        cin>>n>>j>>k;

        int a[n];

        for(int i = 0;i<n;i++)
            cin>>a[i];

            j--;
            if(k>=2){
                cout << "YES" << endl;
            }else{
                maxi = a[0];

                for(int i = 1;i<n;i++)
                    maxi = max(maxi,a[i]);

                    if(maxi == a[j])
                    cout << "YES" << endl;

                    else
                    cout << "NO" << endl;
                
            }
        }

    }
