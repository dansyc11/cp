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
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        bool wallahi = true;
        vector<int> p(n);
        vector<int> q(n);
        rep(i,n){
            cin >> p[i];
        }
        rep(i,n){
            cin >> q[i];
        }
        //1 
        if(p[n-1] != q[0]){
            wallahi = false;
        }
        //2
        rep(i,n-1){
            if(p[i] < p[i+1] || q[i] > q[i+1]){
                wallahi = false;
            }
            if(p[i] % p[i+1] != 0)wallahi = false;
            if(q[i+1] % q[i] != 0)wallahi = false;
        }
        //3
        rep(i,n){
            if(__gcd(p[i], q[i])!= p[n-1]){
                wallahi = false;
            }
        }
        
        rep(i, n-1){
            if(__gcd(p[i], q[i+1]) != __gcd(p[i+1], q[i])){
                wallahi = false;
        }
    }
        
        if(wallahi){
            cout << "YES" << endl;
        }
        else{cout << "NO" << endl;}
    } 

}