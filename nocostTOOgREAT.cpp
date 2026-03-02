#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        vector<int> b(n);
        for(int i = 0; i < n; i++) cin >> a[i];
        for(int i = 0; i < n; i++) cin >> b[i];
        
//           bool found=false;
//         for(int i=0;i<n;i++){
//             for(int j=i+1;j<n;j++){
//                 if(__gcd(a[i],a[j])>1){
//                     found=true;
//                     break;
//                 }
//             }
//             if(found) break;
//         }

//         if(found){
//             cout<<0<<"\n";
//             continue;
//         }

//         int ans;
//         if(n==2){
//             // try incrementing first number
//             if(__gcd(a[0]+1, a[1]) > 1 || __gcd(a[0], a[1]+1) > 1){
//                 ans=1;
//             } else {
//                 ans=2;
//             }
//         } else {
//             // n >=3 case
//             int even_count=0;
//             for(int i=0;i<n;i++) if(a[i]%2==0) even_count++;
//             if(even_count>=2) ans=0;
//             else if(even_count==1) ans=1;
//             else ans=2;
//         }

//         cout<<ans<<"\n";
//     }
//     return 0;
// }

  bool found = false;
        for(int i = 0; i < n && !found; i++) {
            for(int j = i + 1; j < n; j++) {
                if(__gcd(a[i], a[j]) > 1) {
                    found = true;
                    break;
                }
            }
        }

        if(found) {
            cout << 0 << "\n";
            continue;
        }

        int ans;
        if(n == 2) {
            
            if(__gcd(a[0] + 1, a[1]) > 1 || __gcd(a[0], a[1] + 1) > 1) {
                ans = 1;
            } else {
                ans = 2;
            }
        } else {
           
            int even_count = 0;
            for(int i = 0; i < n; i++) if(a[i] % 2 == 0) even_count++;

            if(even_count >= 2) ans = 0;
            else if(even_count == 1) ans = 1;
            else ans = 2;
        }

        cout << ans << "\n";
    }

    return 0;
}