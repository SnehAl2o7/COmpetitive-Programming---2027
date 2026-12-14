#include<bits/stdc++.h>
using namespace std;

#define ll long long 

int main(){
    int n,k;
    cin>>n >>k;

    vector<ll> v(n);
    for(int i =0;i<n;i++)cin>>v[i];
    vector<ll> query(k);
    for(int i =0;i<k;i++)cin>>query[i];

    for(int i =0;i<k;i++){
        ll x = query[i];
        bool chc = false;
        int l = 0, r = n-1;
        while(l <= r){
            int mid = (l+r)/2;
            if(v[mid] == x){
                chc = true;
                break;
            }else if (v[mid] > x){
                r= mid-1;
            }else{
                l = mid+1;
            }
        }

        if(chc) cout << "YES\n";
        else cout << "NO\n";
    }
}