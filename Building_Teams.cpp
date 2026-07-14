#include <bits/stdc++.h>
#include <iterator>
using namespace std;

#define endl "\n"
#define fi first
#define se second
#define ll long long

const int MAXN = 1e5+5;

int N, M, x, y, tim[MAXN];
bool vis[MAXN];
vector <int> adj[MAXN];

void dfs(int now,int t) {
    if (vis[now]) {
        if (tim[now] != t) {
            cout << "IMPOSSIBLE\n";
            exit(0);
        }
        return;
    }
    vis[now] = true;
    tim[now] = t;
    /* bentuk lain
    for (int i=0;i<adj[now];i++) {
        dfs(adj[now][i]);
    }
    */
    for (int next : adj[now]) {
        dfs(next,3-t);
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> N >> M;
    for (int i=1;i<=M;i++) {
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    for (int i=1;i<=N;i++) {
        if (!vis[i]) {
            dfs(i,1);
        }
    }
    for (int i=1;i<=N;i++) {
        cout << tim[i] << " ";
    }
}