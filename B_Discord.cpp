#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin >> n >> m;
    int photos[51][51];
    int badblood[51][51];
    int badmood = 0;
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            cin >> photos[i][j];
        }
    }

    for(int i=0; i<m; i++){
        for(int j=0; j<=n;j++){
            int curr_num = photos[i][j];
            if((j-1) == -1){
                badblood[curr_num][j+1]++;
            }
            else if((i+1)==n+1){
                badblood[curr_num][j-1]++;
            }
            else{
                badblood[curr_num][j-1]++;
                badblood[curr_num][j+1]++;
            }
            
        }
    }

    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cout << badblood[i][j];
            if(badblood[i][j] == 0 && badblood[j][i]==0){
                badmood++;
            }
        }
        
        cout << endl;
        
    }
    cout << badmood;
}