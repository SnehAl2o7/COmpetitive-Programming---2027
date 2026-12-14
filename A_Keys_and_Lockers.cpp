#include<bits/stdc++.h>
#include <iostream>
using namespace std;

bool checkblue(int n){
    if(n == 2 || n == 5 || n ==8||n==11||n==14){
        return true;
    }
    return false;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++)cin>>v[i];

        sort(v.begin(),v.end());

        int val = -1;

        for(int i : v){
            if(!checkblue(i)){
                val = i;
                break;
            }
        }

        cout << val << endl;


    }
}