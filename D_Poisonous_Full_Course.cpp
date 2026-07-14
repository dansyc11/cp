#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fi first
#define se second
#define int long long
#define rep(i, n) for(int i = 0; i < n; ++i)

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int n; cin >> n;
    int dp[n+5][2];
    
    pair<int,int> arr[n+5];
    for(int i=0; i<n; i++){
        dp[i][0] = -4e18;
        dp[i][1] = -4e18;
    }
    rep(i,n){
        cin >> arr[i].fi >> arr[i].se;
    }
    
    dp[0][0] = 0;
    if(arr[0].fi == 0) dp[0][0] = max(dp[0][0], dp[0][0]+arr[0].se);
    if(arr[0].fi == 1) dp[0][1] = arr[0].se;

    for(int i=1; i<n; i++){
        
        if(arr[i].fi == 0){
            dp[i][0] = max(dp[i-1][0], max(dp[i-1][0], dp[i-1][1]) + arr[i].se);
        }
        else if(arr[i].fi == 1){
            dp[i][1] = max(dp[i-1][0] + arr[i].se, dp[i-1][1]);
        }
        dp[i][0] = max(dp[i][0], dp[i-1][0]);
        dp[i][1] = max(dp[i][1], dp[i-1][1]);
    }    
    cout << max(dp[n-1][0], dp[n-1][1]) << endl; 

}