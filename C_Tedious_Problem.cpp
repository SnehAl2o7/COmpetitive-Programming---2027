#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin>>n;
        ll x;
        cin>>x;
        vector<ll> v(n);
        for(int i =0;i<n;i++)cin>>v[i];
        string s = "-";
        bool check = 1;
        for(int i =0;i < n-1;i++){
            if(v[i] <= v[i+1]){
                s += "-";
            }else{
                ll val1 = v[i+1] + x;
                ll val2 = v[i+1] * x;
                // checking which one is bigger and smaller
                if(val1 <= val2){
                    if(val1 >= v[i]){
                        s += "+";
                        v[i+1] += x;
                    }else{
                        if(val2 >= v[i]){
                            s += "*";
                            v[i+1] *= x;
                        }else{
                            check = 0;
                            break;
                        }
                    }
                }else{
                    if(val2 >= v[i]){
                        s += "*";
                        v[i+1] *= x;
                    }else{
                        if(val1 >= v[i]){
                            s += "+";
                            v[i+1] += x;
                        }else{
                        check = 0;
                        break;}
                    }
                }
            }
        }

        if(!check){
            cout << -1 << "\n";
        }else{
            cout << s << "\n";
        }

    }
}