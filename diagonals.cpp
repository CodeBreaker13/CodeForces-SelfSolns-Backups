// #include<bits/stdc++.h>
// using namespace std;
// int main(){

// return 0;
// }


#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while (t--){

        int x1,x2,x3;
        cin>>x1>>x2>>x3;

        int arr[3] = {x1,x2,x3};
        sort(arr,arr+3);
        int mini = INT_MAX;

        int minSum = 0;

        for(int i = arr[0]; i<= arr[2] ; i++){
           
            minSum = abs(arr[0]-i)+abs(arr[1]-i) + abs(arr[2]-i);

            mini = min(minSum,mini);

        }

        cout << mini << endl;
    }
    

return 0;
}