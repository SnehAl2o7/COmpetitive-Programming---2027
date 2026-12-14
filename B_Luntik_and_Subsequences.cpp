#include<bits/stdc++.h>
using namespace std;

#define ll long long
long long nCr(int n, int r) {
    if (r > n) return 0;
    if (r == 0 || r == n) return 1;
    if (r > n / 2) r = n - r; // Use symmetry property

    long long res = 1;
    for (int i = 1; i <= r; ++i) {
        res = res * (n - i + 1) / i;
    }
    return res;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<ll> v(n);
        for(int i =0;i<n;i++)cin>>v[i];

        int cnt_one = 0, cnt_zero = 0;
        for(int i : v){
            if(i == 1)cnt_zero++; // cnt of 1
            if(i == 0) cnt_one++;// cnt of 0
        }

        if(!cnt_zero){
            cout << 0 << "\n"; // zero as answer
        }else{
            if(!cnt_one){
                cout << cnt_zero << "\n"; // when no zero is there
            }
            else{
                ll store = 1LL << (ll)cnt_one;
                cout << store * (ll)cnt_zero<< "\n";
            }
        }
    }
}