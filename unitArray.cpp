
            // if(((a[n-i]) - (a[n-i-1]) != 0) || (a[n-i])*(a[n-i-1]) != 1){
            //     Ops = Ops+1;
            // }

            // if(((a[i-1] + a[i] )!= 0 ) || (a[i-1]*a[i]) != 1){
            //     Ops = Ops + 1;
            // }
            
            
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int negative = 0;
        int sum = 0;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
           cin>>a[i];
           if(a[i] == -1) negative++;
           sum+=a[i];
        }

        int Ops = 0;
        if (negative % 2 != 0) {
            Ops += 1;
            sum += 2;
            negative--;
        }

       
       
        if (sum < 0) {
        int need = (-sum+1) / 2;
        Ops += need;
        sum += need*2;

        negative -= need;
        }
        if(negative % 2 != 0) Ops++;

        cout << Ops << endl;
    }

    return 0;
}