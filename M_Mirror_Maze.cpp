#include<bits/stdc++.h>
using namespace std;
const int N = 205;
char mat[N][N];
int R, C;
int vis[N][N][4];
int target = 0;
int dx[4] = {1, 0, 0, -1};
int dy[4] = {0, -1, 1, 0};
int nd[4][2] = {{1, 2},
 {0, 3},
  {3, 0}, 
  {2, 1}};
vector<string>cur(N);

bool valid(int dir, int r, int c, int level){
    return (r >= 0 && c >= 0 && r< R && c < C && vis[r][c][dir] != level);
}
void get(int &nr, int &nc, int r, int c, int &dir){
    if(mat[r][c] == '.'){
        nr = dx[dir] + r;
        nc = dy[dir] + c;
    }else {
        int ch = 0;
        if(mat[r][c] == '\\')ch = 1;
        nr = r + dx[nd[dir][ch]];
        nc = c + dy[nd[dir][ch]];
        dir = nd[dir][ch];
    }
}
bool dfs(int dir, int r, int c, int level, int cnt){
    if(mat[r][c] == '\\' || mat[r][c] == '/') {
        cnt++;
        // go in the dir. 
    }
    
    //cout << mat[r][c] ;
 //cout << "r = " << r << " c = " << c << ", " << "dir = " << dir << endl;
        
 int nr , nc;
        get(nr, nc, r, c, dir);
      // cout << "cnt = " << cnt << endl;
        if(cnt == target)  return true;
        if(!valid(dir, r, c, level)) return 0;
        return (dfs(dir, nr, nc, level, cnt));
        
   
}

int main(){
    cin >> R >> C;
    for(int i = 0; i< R; i++){
        cin>> cur[i];
      //  cout << cur[i] << endl;
    }
    for(int i = 0; i<R; i++){
        for(int j =0; j<C; j++){
            mat[i][j] = cur[i][j];
            if(mat[i][j] == '\\' || mat[i][j] == '/') target++;
        } 
    } 

    for(int i = 0; i<N; i++){
        for(int j =0; j<N; j++) {
            for(int k = 0; k<4; k++){
                vis[i][j][k] = 0;
            }
        }
    }
    // rows West and East
    int level = 0;
    int ans = 0;
    vector<pair<char, int>>res;
    // cout << target << endl;
    //  dfs(1, 2, 5, 100, 0);
    //  return 0;
    for(int i = 0; i<R; i++){
        if(dfs(2 , i, 0, ++level, 0)) {
            
            ans++;
            res.push_back({'W' ,i+1});
           
        }
        if(dfs(1,  i, C-1, ++level, 0)){
            ans++;
           //  print(i, C-1, dir);
            res.push_back({'E' ,i+1});
          //  cout << "E" << i+1 << " ";
        }
    }
    for(int i = 0; i<C; i++){
       if( dfs(0, 0, i, ++level, 0)){
        ans++;
        //  print(0, i, dir);
         res.push_back({'N' ,i+1});
//  cout << "N" << i+1 << " ";
    }
        if(dfs(3, R-1, i, ++level, 0)){
            ans++;
            //  print(1,R-1, dir);
             res.push_back({'S' ,i+1});
            //  cout << "S" << i+1 << " ";
        }
    }
    cout << ans << "\n";
    if(ans){
        for(auto it: res) cout << it.first << it.second << " ";
    }
  //  dfs(0, 0, 2, 100, 0);
    // cout << ans << endl;


}