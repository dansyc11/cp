#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fi first
#define se second
#define int long long
#define rep(i,n) for(int i=0; i<n; i++)

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int n,t; cin >> n >> t;
    vector<int> a(n), b(n);
    rep(i,n){
        cin >> a[i] >> b[i];
    }
    int maxi = 0;

    rep(i,n){
        int total = (t + b[i]) / (a[i] + b[i]);
        maxi = max(maxi, total);
    }
 
    if(n >= 2){
        int min1 = LLONG_MAX, min2 = LLONG_MAX;
        rep(i,n){
            if(a[i] < min1){
                min2 = min1; min1 = a[i];
            } else if(a[i] < min2){
                min2 = a[i];
            }
        }
        
        int total = 2 * (t / (min1 + min2));
        int left = t % (min1 + min2);
        if(left >= min(min1, min2)){
            total++;
        }
        maxi = max(maxi, total);
    }
    
    cout << maxi;
}