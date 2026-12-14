#include<bits/stdc++.h>
using namespace std;

#define ll long long

// DP initialization top-down
int dp[9][15001][6];
int stamp = 0;
vector<int> deno;
vector<int> aval;
vector<int> used;

bool solve(int ind, int amt, int left){
    // True state
    if(left == 0){
        return amt == 0;
    }
    // False states
    if(ind == (int)deno.size() || amt <= 0){
        return false;
    }
    if(amt > left * deno[ind]){
        return false;
    }
    if(dp[ind][amt][left] == stamp){
        return false;
    }
    int limit = min({
        aval[ind], left, amt / deno[ind]
    });
    for(int i = limit; i >= 0; i--){
        int remaining = amt - i * deno[ind];
        if(solve(ind + 1, remaining, left - i)){
            used[ind] = i;
            return true;
        }
    }
    dp[ind][amt][left] = stamp;
    return false;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    map<int, int> tot, mini, res;
    map<string, map<int, int>> trans;
    for(int i = 0; i < n; i++){
        int d, t, r;
        cin >> d >> t >> r;
        tot[d] = t;
        mini[d] = r;
        res[d] = 0;
    }
    // Release function
    auto release = [&](const string& id){
        auto it = trans.find(id);
        if(it == trans.end()){
            return;
        }
        for(const auto &p : it->second){
            int d = p.first;
            int qty = p.second;
            res[d] -= qty;
        }
        trans.erase(it);
    };
    int k;
    cin >> k;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    while(k--){
        string line;
        getline(cin, line);
        stringstream ss(line);
        string type, id;
        ss >> type >> id;

        // For RESERVE
        if(type == "RESERVE"){
            map<int, int> req;
            int d, qnt;
            bool possible = true;
            // Read all requested notes
            while(ss >> ws &&
                  ss.peek() != char_traits<char>::eof()){
                if(!(ss >> d >> qnt)){
                    possible = false;
                    break;
                }
                if(!tot.count(d) || qnt < 1 ||
                   qnt > 1000 || req[d] > 1000 - qnt){
                    possible = false;
                    continue;
                }
                req[d] += qnt;
            }
            for(const auto &p : req){
                int d = p.first;
                int qty = p.second;
                int avail = tot[d] - mini[d] - res[d];
                if(qty > avail){
                    possible = false;
                    break;
                }
            }

            if(possible){
                for(const auto &p : req){
                    int d = p.first;
                    int qty = p.second;
                    res[d] += qty;
                }
                trans[id] = req;
            }
        }
        // For RELEASE
        else if(type == "RELEASE"){
            release(id);
        }
        // For WITHDRAW
        else if(type == "WITHDRAW"){
            int amt, maxi, m;
            ss >> amt >> maxi >> m;
            deno.clear();
            aval.clear();
            map<int, int> now;
            auto it = trans.find(id);
            if(it != trans.end()){
                now = it->second;
            }
            for(int i = 0; i < m; i++){
                int d;
                ss >> d;
                if(tot.count(d)){
                    deno.push_back(d);
                }
            }
            sort(deno.rbegin(), deno.rend());

            for(int d : deno){
                int avail = tot[d]-mini[d]-res[d]+now[d];
                aval.push_back(avail);
            }
            used.assign(deno.size(), 0);
            stamp++;
            bool possible = false;
            for(int cnt = 1; cnt <= maxi; cnt++){

                if(solve(0, amt, cnt)){

                    possible = true;
                    break;
                }
            }

            if(possible){

                for(int i = 0; i < (int)deno.size(); i++){

                    tot[deno[i]] -= used[i];
                }

                release(id);
            }
        }
    }

    ll ans = 0;

    for(const auto &p : tot){

        int d = p.first;
        int qty = p.second;

        ans += 1LL * d * qty;
    }

    cout << ans << '\n';

    return 0;
}