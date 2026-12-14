#include <algorithm>
#include<bits/stdc++.h>
using namespace std;

#define ll long long


int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i =0;i<n;i++)cin>>v[i];

        // ll max_sum = 0;
        // ll temp_sum = 0;
        // bool seq = false, odd = false, even = false;

        // for(int i : v){
        //     if(!seq && i < 0){
        //         continue;
        //     }else if(!seq){
        //         temp_sum += (ll)i;
        //         seq = 1;
        //         if(abs(i)%2 == 0)even =1;
        //         else odd =1;
        //     }else{
        //         if(!even){
        //             if(abs(i)%2 == 0){
        //                 temp_sum += (ll)i;
        //                 odd =0;
        //                 even =1;
        //             }else{
        //                 max_sum = max(temp_sum,max_sum);
        //                 temp_sum = i;
        //                 odd =1, even=0;
        //             }
        //         }else{
        //             if(abs(i)%2 == 1){
        //                 temp_sum += (ll)i;
        //                 odd = 1;
        //                 even = 0;
        //             }else{
        //                 max_sum = max(temp_sum, max_sum);
        //                 temp_sum = i;
        //                 odd=0, even=1;
        //             }
        //         }
        //     }

        //     max_sum = max(temp_sum,max_sum);

        //     if (temp_sum < 0) {
        //         temp_sum = 0;
        //         seq = false;
        //         odd = false;
        //         even = false;
        //     }
        // }

        ll max_sum = v[0];
        ll temp_sum = v[0];

        for (int i = 1; i < n; i++) {
        if (abs(v[i]) % 2 == abs(v[i - 1]) % 2 || temp_sum < 0) {
            temp_sum = v[i];
        } else {
            temp_sum += v[i];
        }
        max_sum = max(max_sum, temp_sum);
        }

        // max_sum = max(max_sum, temp_sum);
        // int maxi = *max_element(v.begin(), v.end());
        // max_sum = max((ll)maxi, max_sum);

        // if(maxi < 0){
        //     cout << maxi <<"\n";
        // }else{
        //     cout << max_sum << "\n";
        // }
        
        cout << max_sum << "\n";

    }
}