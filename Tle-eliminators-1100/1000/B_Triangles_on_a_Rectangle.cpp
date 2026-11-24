#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
    int t;
    cin>>t;
    while(t--){
        ll w,h;
        cin>>w>>h;

        ll max_area = 0;

        for(int i =0;i<4;i++){
            int k;
            cin >>k;
            vector<ll> v(k);
            for(int i=0;i<k;i++)cin>>v[i];
            ll hei = 0;
            if(i < 2) hei = h;
            else hei = w;

            ll val = (v[k-1] - v[0]) * hei;

            max_area = max(val, max_area);
        }

        cout << max_area << endl;        
    }
}