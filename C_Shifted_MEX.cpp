#include<bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;

    while(t--){

        int n;
        cin>>n;

        vector<int> a(n);
        for(int i= 0;i<=(n-1);i++){

            cin>>a[i];

        }

        if(n==1){
            cout << 1 << endl;
            continue;
        }

        

        // -2 0 1 2 4 5 

        // int minEle = *min_element(a.begin(),a.end());

        // vector<int> opArr;
        // for(int i = 0;i<=(n-1);i++){

        //     opArr.push_back((a[i] - minEle));


        // }

        int bestMex = 0;
        for(int pivot = 0;pivot<=(n-1);pivot++){
            int shift = a[pivot];
            vector<int> opArr;
            for(int i = 0;i<=(n-1);i++){

                opArr.push_back(a[i] - shift);

            }
        

        sort(opArr.begin(),opArr.end());
        opArr.erase(unique(opArr.begin(),opArr.end()),opArr.end());

    int mex =0;
        // for(int i = 1;i<=(opArr.size()-1);i++){

        //     if((opArr[i] - opArr[i-1]) != 1){

        //         // mex = max(opArr[0]+1,opArr[i-1]+1);

        //         mex = opArr[i-1]+1;


        //     }else{
        //         mex = opArr[opArr.size()-1]+1;

        //     }
        // }

        for(int i = 0;i<=(opArr.size()-1);i++){
            if(opArr[i] == mex){
                mex++;
           
            
        }else if(opArr[i] > mex){
            break;
        }
    }

    bestMex = max(mex,bestMex);

    }

        cout << bestMex << endl;
    }

return 0;
}