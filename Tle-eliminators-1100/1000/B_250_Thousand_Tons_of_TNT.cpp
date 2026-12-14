#include <algorithm>
#include<bits/stdc++.h>
#include <climits>
#include <vector>
using namespace std;

#define ll long long

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;

        vector<ll> v(n);
        for(int i =0;i<n;i++)cin>>v[i];

        // collecting all the factor in a set

        set<ll> factor;
        for(int i = 2; i*i <= n;i++){
            if(n%i == 0){
                factor.insert(i);
                if(i != n/i){
                    factor.insert(n/i);
                }
            }
        }

        // for result
        ll total_diff = 0;

        for(ll k : factor){
            // storing the values and checking for updates in the values
            ll max_sum = 0, min_sum = LLONG_MAX;
            ll sum = 0;
            for(int i =0;i<n;i++){

                sum += v[i];

                if((i+1) % k == 0){
                    max_sum = max(max_sum, sum);
                    min_sum = min(sum, min_sum);
                    sum = 0;
                }
                
            }
            //cout << max_sum - min_sum << endl;
            total_diff = max(total_diff, max_sum-min_sum);
        }

        total_diff = max(total_diff, (*max_element(v.begin(), v.end()) - (*min_element(v.begin(), v.end()))));

        cout << total_diff <<"\n";
    }
}