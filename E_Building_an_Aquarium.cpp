#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        ll x;
        cin>>n>>x;

        vector<ll> v(n);
        for(int i=0;i<n;i++)cin>>v[i];

        ll low = 0, high = 2e9+7;
        while(low < high){
            ll mid = low+ (high-low + 1)/2;
            ll total = 0;
            for(int i =0;i<n;i++){
                total += max(mid-v[i], 0LL);
            }
            if(total <= x) low = mid;
            else high = mid-1;
        }
        cout << low <<"\n";        
    }
}