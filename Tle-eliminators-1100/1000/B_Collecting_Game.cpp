#include<bits/stdc++.h>
#include <numeric>
using namespace std;
#define ll long long 
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<ll> v(n);
        for(int i =0;i<n;i++) cin>>v[i];
        vector<int> remove(n);// sorted them
        vector<pair<ll, ll>> temp;
        for(int i =0;i<n;i++){
            temp.push_back({v[i],i});
        }
        sort(temp.begin(), temp.end(), [](auto &a, auto &b){
            return a.first < b.first;
        });
        ll sum = accumulate(v.begin(),v.end(),0LL);
        vector<int> cnt(n);
        cnt[n-1] = n-1;
        sum -= temp[n-1].first;
        for(int i = n-2;i >=0;i--){
            if(sum >= temp[i+1].first){
                cnt[i] = cnt[i+1];
            }else{
                cnt[i] = i;
            }
            sum -= temp[i].first;
        }
        for(int i =0;i<n;i++){
            remove[temp[i].second] = cnt[i];
        }
        for(int i : remove){
            cout << i << " ";
        }
        cout <<"\n";
    }
}