#include<bits/stdc++.h>
#include <iostream>
using namespace std;


int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        
        vector<int> v(26,0);

        long long total = 0;

        for(int i =0;i<n;i++){
            if(v[s[i] - 'a'] == 0){
                total += n-i;
                v[s[i] - 'a'] = 1;

            }else{
                continue;
            }
        }

        cout << total << endl;
    }
}

// void solve(set<string>& sot, string &s){
//     if(s.size() == 1){
//         sot.insert(s); // storing at 1 index
//         return;
//     }


//     string temp = s.substr(1); // make the first element remove
//     sot.insert(temp); // storing
//     solve(sot, temp); // recursive call with new s
//     sot.erase(temp); // removing the s

//     string temp1; // making for the second removal 

//     if(s.size() >= 3){
//         temp1 = s.substr(0,1) + s.substr(2); // removing the second char
//     }else {
//         temp1 = s.substr(0,1); // for the condition of 2 string
//     }
//     sot.insert(temp1);
//     solve(sot, temp1);

// }

// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int n;
//         cin>>n;
//         string s;
//         cin>>s;

//         // set<string> store;
//         // store.insert(s);
//         // solve(store, s);

//         // cout << store.size() << endl;

//         // for(string s : store){
//         //     cout << s << " ";
//         // }
//         // cout<< endl;

//     }

// }           


