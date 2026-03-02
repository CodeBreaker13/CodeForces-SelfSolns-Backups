// // // #include<bits/stdc++.h>
// // // using namespace std;
// // // int main(){


// // //     int t;
// // //     cin>>t;

// // //     while(t--){

// // //         int n;
// // //         cin>>n;

// // //         vector<int> a(n);
// // //         for(int i = 0;i<n;i++){

// // //             cin>>a[i];

// // //         }

// // //         // first op = ai-i=> 21,18,15,12,9 => 20 16 12 8 4 == 15 12 9 6 3 == 10 8 6 4 2 == 5 4 3 2 1 == 00000

// // //         // second op = n-i+1 == 5-1+1= 5;
// // //         // 5-2+1 = 4,3,2,1,,,, 54321


// // //         // 52 , 101 ==> 52-1 = 51 , 99=>
// // //         // 101%52 = 49  

       

// // //         // (a[i]) % (diff) == ()
// // //         // 52%49 = 3, 101%49 = 3

// // //         // 52-1 = 51, 101-2 = 99

// // //         // 51-1 = 50, 99-2 = 97
// // //         // 50-1 = 49, 97-2 = 95=>> 48,93 

// // //         // a[i-1] - (i-1) || (a[i-1] - (n-(i-1) + 1) => n-i)


// // //        // == 
// // //         //&& a[i] 


// // //         // 21 -> low , 9-> high 15 == mid  21/15 = 1 , 18/15 = 1, 15/15 = 1, 12/15 = 1, 9/12 = 1

// // //         // a[i] - (n-i+1) , a[i]-i
        

       

// // //     //    for(int i = 1;i<=(n-1);i++){

// // //     //     if((a[i-1] - i + 1) || (a[i-1] - ( n - i +2)) == ((a[i] - i) || (a[i] - (n-i+1) ))){


// // //     //         cout << "YES" << endl;
// // //     //         break;
// // //     //     }else{

// // //     //         cout << "NO" << endl;
// // //     //     }
// // //     //    }



// // //         // int diff = abs(a[1] - a[0]);

// // //         // for(int i = 2 ; i<=(n-1);i++){

// // //         //     if(a[i] )
// // //         // }


// // //         int c = 0;
// // //         int b = 0;

// // //         for(int i = 1;i<=(n-1);i++){

// // //          int diff = abs(a[i]-a[i-1]);

// // //           if(diff == 0){
// // //             cout << "NO" << endl;
// // //             continue;
// // //          }

// // //          c = (a[i-1]) %  diff;
// // //          b = (a[i]) % diff;

        
// // //         }

        

// // //         if(c == b) {
// // //             cout << "YES" << endl;
// // //             continue;
// // //         }else{

// // //             cout << "NO" << endl;
// // //         }

// // //     }

// // // return 0;
// // // }


// #include<bits/stdc++.h>
// using namespace std;
// int main(){

//     int t;
//     cin>>t;

//     while(t--){

//         int n;
//         cin>>n;


//         vector<int> a(n);
//         for(int i = 0;i<n;i++){

//             cin>>a[i];
//         }

       


//     //     bool possible = true;

//     //     for(int i= 0;i<=(n-1);i++){
//     //         int left = i+1;

//     //         int right = n-i;

//     //         if(a[i] % left != 0 && a[i] % right != 0){

//     //             possible = false;
//     //             break;
//     //         }
//     //     }

//     // 
   

//     bool possible = false;
//      int diff = a[1]-a[2];
//     // int y = (a[1] - diff)/(n+1);



//     // bool possible = true;
//     // int diff = a[1]-a[0];

   
//   for(int i = 1; i <=(n-1);i++){

//     if( (a[i] - diff )  % n+1 == 0){

//         long long y = (a[1]-diff)/(n+1);

//         if(y >= 0 && (y+diff) >= 0)  cout << "YES" << endl;
//         else  cout << "NO" << endl;
    
//     else cout << "NO" << endl;
        
       
//     }

//     // int diff = (a[0] - a[1]);
//     // if((a[i-1] != a[i]) && ((a[i-1]) % diff) == ((a[i]) % diff) ){
//     // }


//   }

 
//     }

// return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int t;
//     cin >> t;
//     while(t--){
//         int n;
//         cin >> n;
//         vector<int> arr(n);
//         for(int i = 0; i < n; i++){
//             cin >> arr[i];
//         }
//         bool possible = true;
//         int diff = arr[1] - arr[0];
//         for(int i = 2; i < n; i++){
//             if(arr[i] - arr[i-1] != diff){
//                 possible = false;
//                 break;
//             }
//         }
//         if(!possible){
//             cout << "NO"<<endl;
//             continue;
//             }
//         if((arr[0]+arr[n-1]) % (n + 1) != 0){
//             cout<<"NO"<< endl;
//         } else {
//             cout<< "YES"<<endl;
//         }
//     }
//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin >> n;

    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    if (n < 2) {
        cout << "NO" << endl;
        return;
    }

    long long diff = a[1] - a[0];

    for (int i = 1; i < n; i++) {
        if (a[i] - a[i - 1] != diff) {
            cout << "NO" << endl;
            return;
        }
    }

    if ((a[0] - diff) % (n + 1) == 0) {
        long long y = (a[0] - diff) / (n + 1);
        if (y >= 0 && (y + diff) >= 0) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    } else {
        cout << "NO" << endl;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}