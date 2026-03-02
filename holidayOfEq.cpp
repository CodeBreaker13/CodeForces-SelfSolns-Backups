// #include<bits/stdc++.h>
// using namespace std;
// int main(){


//     int n;
//     cin>>n;

//     vector<int> a(n);
//     for(int i = 0;i<n;i++){

//         cin>>a[i];
//     }

//     sort(a.begin(),a.end());
//     int sum = 0;

//     for(int i = 0;i<n;i++){
//         while(a[i] != a[n-1]){
//             a[i]++,sum++;
//         }

       
//     }
//     cout << sum << endl;



// return 0;
// }



// #include<bits/stdc++.h>
// using namespace std;
// int main(){

//     int t;

//     cin>>t;

//     while(t--){

//         int a,b;
//         cin>>a>>b;

//         int mini = INT_MAX;

//         int sum = 0;
//         for(int c = 0 ; c <= b;c++){

//             sum = (c-a) + (b-c);
//             mini = min(mini,sum);
//         }

//         cout << sum << endl;
//     }

// return 0;
// }



#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){

        int n;
        cin>>n;


        vector<int> a(n);

        int oddCnt = 0, evenCnt = 0;
        for(int i = 0;i<n;i++){

            cin>>a[i];
            if(a[i] % 2 == 0) evenCnt++;
            else oddCnt++;

        }

        if(oddCnt>0 && evenCnt >0){
            cout << "YES" << endl;
        }else if(oddCnt > 0 && n%2 == 1){


            cout << "YES" << endl;


        }else{
            cout << "NO" << endl;
        }
        
    }

return 0;
}