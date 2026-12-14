#include<bits/stdc++.h>
using namespace std;

#define ll long long

void solve(ll &max_friend, int size, vector<pair<ll,ll>> &a,
vector<pair<ll,ll>> &b,vector<pair<ll,ll>> &c){
        // max of first 
        pair<ll,ll> val1 = {a[size].first, a[size].second};
        pair<ll,ll> val2, val3;

        // max of second
        if(val1.second != b[size].second){
            val2 = {b[size].first,b[size].second};
        }else{
            val2 = {b[size-1].first,b[size-1].second};
        }

        if(c[size].second != val1.second && c[size].second != val2.second){
            // nothing is equal
            val3 = {c[size].first, c[size].second};
        }else if(c[size].second == val1.second){
            // equal to first one 
            if(c[size-1].second != val2.second){
                val3 = {c[size-1].first, c[size-1].second};
            }else{
                val3 = {c[size-2].first, c[size-2].second};
            }
        }else{
            // equal to second one
            if(c[size-1].second != val1.second){
                val3 = {c[size-1].first, c[size-1].second};
            }else{
                val3 = {c[size-2].first, c[size-2].second};
            }
        }
        max_friend = max(max_friend, val1.first + val2.first + val3.first);
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<pair<ll,ll>> a,b,c;
        for(int i=0;i<n;i++){
            ll x; cin>>x;
            a.push_back({x,i});
        }
        for(int i=0;i<n;i++){
            ll x; cin>>x;
            b.push_back({x,i});
        }
        for(int i=0;i<n;i++){
            ll x; cin>>x;
            c.push_back({x,i});
        }
        sort(a.begin(), a.end(), [] (auto &a, auto &b){
            return a.first < b.first;
        });
        sort(b.begin(), b.end(), [] (auto &a, auto &b){
            return a.first < b.first;
        });
        sort(c.begin(), c.end(), [] (auto &a, auto &b){
            return a.first < b.first;
        });

        // for(auto it : a){
        //     cout << it.first << " "<< it.second << " ";
        // }
        // cout << endl;

        // for(auto it : b){
        //     cout << it.first << " "<< it.second << " ";
        // }
        // cout << endl;

        // for(auto it : c){
        //     cout << it.first << " "<< it.second << " ";
        // }
        // cout << endl;


        ll max_friend = 0;
        int size = n-1;
        
        solve(max_friend, size, a,b,c);
        solve(max_friend, size, a,c,b);
        solve(max_friend, size, b,a,c);
        solve(max_friend, size, b,c,a);
        solve(max_friend, size, c,a,b);
        solve(max_friend, size, c,b,a);
        
        cout << max_friend << endl;       
    }
}