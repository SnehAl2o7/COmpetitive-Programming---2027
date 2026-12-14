#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n,q;
        cin>>n>>q;

        vector<ll>a(n);
        vector<int> b;

        for(int i =0;i<n;i++)cin>>a[i];
        for(int i =0;i<q;i++){
            int a;
            cin>>a;
            // 1 value can happen only 1 time in the whole array.
            if(b.empty() || a < b.back()) b.push_back(a);
        }

        vector<pair<ll,ll>> even_mod;
        for(int i =0;i<n;i++){
            if(a[i]%2 == 0){
                even_mod.push_back({a[i],i});
            }
        }

        int limit = even_mod.size();

        for(int x : b){
            ll mod_val = (1LL << x);
            ll add_val = (1LL << (x - 1));

            for (int j = 0; j < (int)even_mod.size(); j++) {
                if (even_mod[j].first % mod_val == 0) {
                    even_mod[j].first += add_val;
                }
            }
        }

        for(auto it : even_mod){
            a[it.second] = it.first;
        }

        for(ll i : a){
            cout << i << " ";
        }
        cout << "\n";
        
    }
}