#include<bits/stdc++.h>
using namespace std;

#define ll long long 

int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,k;
        cin>>n>>k;

        if(k%2 == 0){
            ll mini = (3*k)/2; // mini reach of pair
            ll maxi = (5*k)/2; // maxi reach of pair

            if(n >= mini && n <= maxi){
                cout << "YES\n";  // in between yes h
            }else{
                cout << "NO\n";
            }
        }else{
            ll mini = 3*(k/2) + 1;
            ll maxi = 5*(k/2) + 3;

            if(n >= mini && n <= maxi){
                cout << "YES\n";
            }else{
                cout << "NO\n";
            }
        }
    }
}