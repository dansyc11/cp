#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fi first
#define se second
#define int long long
#define rep(i,n) for(int i=0; i<n; i++)

int r,c;
char grid[55][55];
int dx[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[8] = {-1, 0, 1, -1, 1, -1, 0, 1};

int dfs(int x, int y){
    int best = 1;
    rep(i, 8){
        int ddx = x + dx[i];
        int ddy = y + dy[i];
        if(ddx < 0 || ddy < 0 || ddy  >= c || ddx >= r)continue;
        if(grid[ddx][ddy] != grid[x][y]+1) continue;

        best = max(best, dfs(ddx, ddy)+1);
    }
    return best;
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int cnt = 1;
    
    while(true){
        cin >> r >> c;
        if(r == 0 && c == 0)return 0;
        rep(i, r){
            rep(j, c){
                cin >> grid[i][j];
            }
        }
        int ans = 0;
        rep(i,r){
            rep(j, c){
                if(grid[i][j] == 'A'){
                    ans = max(ans, dfs(i, j));
                }
            }
        }
        cout << "Case " << cnt++ << ": " << ans << endl;
        }
    
}