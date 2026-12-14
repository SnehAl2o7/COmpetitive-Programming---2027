#include<bits/stdc++.h>
using namespace std;

#define ll long long 


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;

        ll x,y;
        ll ans = 0;
        if(s[0] == 'L' || s[0] == 'R'){
            x=1;
        }else{
            y=1;
        }

        for(int i = 1;i<n;i++){
            if(s[i] == 'L' || s[i] == 'R'){
                    if(s[i-1] == 'L' || s[i-1] == 'R'){
                        if(s[i] != s[i-1]){
                            ans += x;
                        }
                        x++;
                    }else{
                        x=1;
                        y=0;
                    }
            }else{
                    if(s[i-1] == 'U' || s[i-1] == 'D'){
                        if(s[i] != s[i-1]){
                            ans += y;
                        }
                        y++;
                    }else{
                        y=1;
                        x=0;
                    }
            }
        }
        cout << ans << endl;
    }
}
