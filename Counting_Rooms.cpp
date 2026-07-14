#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fi first
#define se second
#define ll long long

const int MAXN = 1005;
int n, m;
bool vis[MAXN][MAXN];
char g[MAXN][MAXN];

int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

void dfs(int x, int y) {
    if (x < 1 || x > n || y < 1 || y > m) return;
    if (vis[x][y] || g[x][y] == '#') return;

    vis[x][y] = true;
    for (int k = 0; k < 4; k++) {
        dfs(x + dx[k], y + dy[k]);
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> n >> m;
    
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> g[i][j];
        }
    }
    int cc = 0;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            if(!vis[i][j] && g[i][j] == '.'){
                dfs(i,j);
                cc++;
            }
        }
    }
    cout << cc;
}