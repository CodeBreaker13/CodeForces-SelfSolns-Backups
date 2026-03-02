// #include<bits/stdc++.h>
// using namespace std;
// int main(){


//     int N,D;

//     cin>>N>>D;

//     vector<int> P(N);
//     for(int i = 0;i<N;i++){

//         cin>>P[i];
//     }

//     sort(P.begin(),P.end());
    


//     // 50 60 70 80 90 100=>> mid = 70 , 

//     // every choosen power should be == to the max present 
//     // int low = 0, high = N-1;
//     // while( low<= high){


//     //     int mid = (low+high)/2;

//     //     if(P[mid] >= D){


//     //     }
//     //}

//     // 50 60 70 80 90 100 =>> mid = 70*2 < 180 low
//     // mid+1; 80160<180,, 90*2>=180, 90 = low, high = 100;
//     // D/X +1 X= P[I] => 180/100 + 1 = 2
//     // 180/90 + 1 == 3
//     // 180/80 +1 == 3 ..,,, 180/50+1 4 


//     long long wins = 0;
//     long long remaining = 0;

//     for(int i = N-1;i>=0;i--){

//         long long maxPower = P[i];
//         long long remaining1 = D/maxPower + 1;

//         if(remaining1 + remaining <= N-i){

//             wins++;
//             remaining += remaining1;
//         }

//     }

//        cout << wins << endl;
    

        

//         // if((P[low] + P[high] ) >= D){

//         //     toCompete.push_back(P[low]);
//         //     toCompete.push_back(P[high]);

//         //     low++,high--;
//         // }else{

//         //     low++;
//         // }
        


// return 0;
// }

#include<bits/stdc++.h>
using namespace std;
int main(){

    int N,D;
    cin>>N>>D;

    vector<int> P(N);
    for(int i = 0;i<N;i++){
        cin>>P[i];
    }

    sort(P.begin(),P.end());

    long long low = -1;
    long long high = N-1;

    long long teamSize = 1;
    long long teams = 0;


    while(low<high){

        if((P[high] * teamSize) <= D && low<high){
            low++;

            teamSize++;

        }else{

            teams++;

        high--;
        teamSize = 1;
    }
    }

    cout << teams << endl;
    return 0;
}