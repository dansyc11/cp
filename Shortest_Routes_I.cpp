#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fi first
#define se second
#define int long long
#define rep(i,n) for(int i=0; i<n; i++)
typedef pair<int, int> pii;

const int MAXN = 1e5 + 5;
vector<pii> V[MAXN];
int dist[MAXN][MAXN];
bool vis[MAXN];

void dijkstra(int src, int n){
    for(int i=1; i<=n; i++)dist[src][i]= -1;

    priority_queue<pair<int,int>> pq;
    pq.push({0,src});
    while(pq.empty() == false){
        int cost = -pq.top().fi;
        int curr = pq.top().se;
        pq.pop();

        if (dist[src][curr]!= -1)continue;

        dist[src][curr] = cost;
        for(pii x : V[curr]){
            pq.push({-(cost + x.second), x.first});
        }
    }
    vis[src] = true;
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int n,m, q; cin >> n >> m >> q;
    rep (i, m){
        int u,v,w;
        cin >> u >> v >> w;
        V[u].push_back({v,w});
        V[v].push_back({u,w});
    }
    
    for(int i=1; i<=n; i++)dijkstra(i,n);

    rep(i,q){
        int a, b; cin >> a >> b;
        if(!vis[a])dijkstra(a,n);
        cout << dist[a][b] << endl;
    }
}