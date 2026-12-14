#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<pair<int,int>> v(n);
        for(int i =0;i<n;i++){
            int x;
            cin>>x;
            v[i] = {x,i};
        }

        ll dist = 0;
        int start = 0;

        sort(v.begin(), v.end(), [] (auto &a, auto &b){
            return a.first > b.first;
        });

        for(auto it : v){
            dist += abs(it.second - start);
            start = it.second;
        }

        cout << dist << "\n";
    }
}