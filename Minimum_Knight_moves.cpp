#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fi first
#define se second

bool vis[8][8];
int dx[8] = {-2, -2, -1, -1, 1, 1, 2, 2};
int dy[8] = {-1, 1, -2, 2, -2, 2, -1, 1};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc; cin >> tc;
    queue<pair<pair<int,int>,int>> q;
    
    for(int i=0; i<tc; i++){
        string a,b; cin >> a >> b;
        int x1 = a[0] - 'a';
        int y1 = a[1] - '1';
        
        int x2 = b[0] - 'a';
        int y2 = b[1] - '1';
        // reset everytime
        while(q.size()!=0)q.pop();
        memset(vis,false, sizeof(vis));
        q.push({{x1, y1}, 0});
        

        // The great DFS
        while(q.size()!=0){
            pair<pair<int,int>,int> t = q.front();
            int x = t.fi.fi;
            int y = t.fi.se;
            int cost = t.se;
            //cout << "x is "  << x << " ---- " <<  "y is " << y << " --- " "cost is " << cost << endl; 
            
            if(x == x2 && y == y2){
                cout << cost << endl;
                //cout << "--------------" << endl;
                break;
            }
            q.pop();
            if(vis[x][y])continue;
            vis[x][y] = true;
            for(int j=0; j<8; j++){
                int newRow = x + dx[j];
                int newCol = y + dy[j];
                int newCost = cost+1;
                if(newRow <8 && newRow>=0 && newCol <8 && newCol >= 0){
                    q.push({{newRow, newCol},newCost});
                }
            }

        }
    }
}