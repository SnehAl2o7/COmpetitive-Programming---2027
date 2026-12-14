#include<bits/stdc++.h>
#include <unordered_map>
using namespace std;
 
int main(){
    string S,T;
    cin>> S >> T;
 
    int n = T.size(), m = S.size();
 
    unordered_map<char, int> mpp;
    for(int i =0;i<n-1;i++){
        mpp[T[i]] = i;
    }
 
    // checking for the code text
 
    int size = 1e9, ind = -1;
    for(int i =1;i<m;i++){
        if(mpp.find(S[i]) != mpp.end()){
            int len = i+(n - mpp[S[i]])-1;
            if(len < size){
                size = len;
                ind = i;
            }
        }
    }
 
    // cout << ind << endl;
    // cout << mpp[S[ind]] << endl;
 
    if(ind == -1 || size == 1e9){
        cout << -1 << endl;
    }else{
        string ans = S.substr(0,ind) + T.substr(mpp[S[ind]]);
        cout << ans << endl;
    }
}