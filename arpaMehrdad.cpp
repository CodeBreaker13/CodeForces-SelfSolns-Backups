// #include<bits/stdc++.h>
// using namespace std;
// int main(){

//     int n;
//     cin>>n;

//    if(n==0){

//     cout << 1 << endl;

//    }else{

//     long long result = (long long)pow(8,n);

//     cout << result % 10 << endl;

   
  
//    }

// return 0;
// }


#include<bits/stdc++.h>
using namespace std;
int main(){

    long long n;
    cin>>n;

    if(n==0){
        cout << 1 << endl;
        return 0;
    }
    int cycle[] = {8,4,2,6};
   
        cout << cycle[(n-1) % 4] << endl;
       
    

return 0;
}