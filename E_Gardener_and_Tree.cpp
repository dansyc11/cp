#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fi first
#define se second
#define int long long

int solve(int n, int k, vector<pair<int, int>>& edges) {
    if (n == 0) return 0;
    
    // Build adjacency list
    vector<vector<int>> adj(n + 1);
    vector<int> degree(n + 1, 0);
    
    for (auto& edge : edges) {
        int u = edge.fi;
        int v = edge.se;
        adj[u].push_back(v);
        adj[v].push_back(u);
        degree[u]++;
        degree[v]++;
    }
    
    // Multi-source BFS from all leaves
    queue<int> q;
    vector<int> dist(n + 1, -1);
    
    // Start from all leaves
    for (int i = 1; i <= n; i++) {
        if (degree[i] <= 1) {
            q.push(i);
            dist[i] = 0;
        }
    }
    
    // BFS to compute distance from nearest leaf
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        
        for (int v : adj[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
    
    // Count vertices with distance >= k
    int count = 0;
    for (int i = 1; i <= n; i++) {
        if (dist[i] >= k) {
            count++;
        }
    }
    
    return count;
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    
    int t;
    cin >> t;
    
    while (t--) {
        int n, k;
        cin >> n >> k;
        
        vector<pair<int, int>> edges;
        for (int i = 0; i < n - 1; i++) {
            int u, v;
            cin >> u >> v;
            edges.push_back({u, v});
        }
        
        cout << solve(n, k, edges) << endl;
    }
    
    return 0;
}