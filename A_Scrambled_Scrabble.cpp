#include <bits/stdc++.h>
using namespace std;
bool isVowel(char c){
    if(c=='A'||c=='E'||c=='I'||c=='O'||c=='U'){
        return true;
    }
    return false;
}
void solve (){
    string s;
    cin>>s;
    int sn=s.length();
    int V=0;
    int C=0;
    int Y=0;
    int G=0;
    int N=0;
    int NG=0;
    for(int i=0;i<sn;i++){
        if(isVowel(s[i]))V++;
        else if(s[i]=='Y')Y++;
        else if(s[i]=='G'){G++;}
        else if(s[i]=='N'){N++;}
        else C++;
    }
    int i = sn;
    int ans = 0;
    int v = V, c = C,g = G , y = Y, n = N;
    if(n == 0) {
        c += G;
        G=0;
    }
      while(i--) {
        // consonant
        if(n > 0){
            n--;
            // atmost 1
            // if(n == 0){
            //     if(G >= N) {
            //         ans += N;
            //         G -= N;
            //         c += G;
            //         G = 0;

            //     }else {
            //         ans += G;
            //         G = 0;
            //     }
            // }
        }else if(c > 0){ 
                c--;
        } else if(y > 0){
                y--;
        }else if(g > 0) g--;
        else break;
        // one done

        if(v > 0) {
            v--;

        }else if(y > 0) y--;
        else break;
        // vowel done.

        if(n > 0){
            n--;
            // atmost 1
            // if(n == 0){
            //     if(G >= N) {
            //         ans += N;
            //         G -= N;
            //         c += G;
            //         G = 0;

            //     }else {
            //         ans += G;
            //         G = 0;
            //     }
            // }
        }else if(c > 0){
                c--;
        } else if(y > 0){
                y--;
        }else if(g > 0) g--;
        else break;
        ans += 3;
    }
    cout << ans << "\n";
}
int main(){
    int t=1;
    while(t--){
        solve();
    }
}