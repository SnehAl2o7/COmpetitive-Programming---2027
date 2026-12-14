#include<bits/stdc++.h>
using namespace std;

#define ll long long 
const int large = 1e9;
int subs[128][128];

// solving the dp approach.
int solve(string& a,string& b,int k, int c1, int c2){

    int n = a.size();
    int m = b.size();

    if(abs(n-m) > k){
        return large;
    }

    int dp[11][11][9];
    // assigning all state unused
    for(int i = 0; i <= n; i++){
        for(int j = 0; j <= m; j++){
            for(int l =0;l<=k; l++){
                dp[i][j][l] = large;
            }
        }
    }

    dp[0][0][0] = 0;

    for(int i = 0; i <= n; i++){
        for(int j = 0; j <= m; j++){
            for(int l =0;l<=k; l++){
                int cost = dp[i][j][l];
                // return if nothnig
                if(cost == large)continue;
                // gettting the least cost
                if(i < n && j < m && a[i] == b[j]){
                    dp[i+1][j+1][l] =
                        min(dp[i+1][j+1][l], cost);
                }

                if(l == k)continue;

                // using substitution to get the cost
                if(i < n && j < m &&
                   subs[a[i]][b[j]] != -1){

                    dp[i+1][j+1][l+1] =
                        min(dp[i+1][j+1][l+1],
                            cost + subs[a[i]][b[j]]);
                }

                // insertion cost 
                if(j < m){
                    dp[i][j+1][l+1] =
                        min(dp[i][j+1][l+1], cost + c1);
                }
                // deletion cost 
                if(i < n){
                    dp[i+1][j][l+1] =
                        min(dp[i+1][j][l+1], cost + c2);
                }
            }
        }
    }
    // finding the minimum
    int best = large;

    // getting the minimum values after the operations
    for(int l =0;l <= k;l++){
        best = min(best, dp[n][m][l]);
    }

    return best;
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m,r,k;
    cin>>n>>m>>r>>k;
    vector<string> cor(n);
    for(int i =0;i<n;i++){
        cin>>cor[i];
    }
    vector<string> dict(m);
    for(int i=0;i<m;i++){
        cin>>dict[i];
    }

    memset(subs, -1, sizeof(subs));
    for(int i = 0; i < r; i++){
        char a, b;
        int cost;
        cin >> a >> b >> cost;
        if(subs[a][b] == -1)subs[a][b] = cost;
        else subs[a][b] = min(cost, subs[a][b]);
    }
    int c1,c2;
    cin>> c1>>c2;
    int tot_cost = 0;
    for(int i = 0; i < n; i++){
        if(find(dict.begin(), dict.end(), cor[i])
           != dict.end()){
            continue;
        }
        int best = large;
        for(int j = 0; j < m; j++){
            int cost = solve(cor[i], dict[j], k, c1, c2);
            best = min(best, cost);

            if(best == 0)break;
        }
        if(best != large){
            tot_cost += best;
        }
    }

    cout << tot_cost << endl;

}