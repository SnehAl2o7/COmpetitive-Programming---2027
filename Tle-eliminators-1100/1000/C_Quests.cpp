#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>> n >> k;
        vector<int> a(n), b(n);

        for(int i =0;i<n;i++)cin>>a[i];
        for(int i=0;i<n;i++)cin>>b[i];

        long long exp = 0;
        int maxi_val = 0, cost = 0;
        int i = 0;

        int end = min(n,k);

        while(end--){
            cost += a[i];
            maxi_val = max(maxi_val, b[i]);
            exp = max(exp, (long long )cost + maxi_val * (k-i-1));
            cout << exp << endl;
            i++;
        }

        cout << exp << endl; 

    }
}