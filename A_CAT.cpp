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
    int n,l; cin >> n >> l;
    vector<int> b(n+1); vector<int> pref(n+1, 0);
    for(int i=1; i<=n; i++){
        cin >> b[i];
    }
    for(int i=1; i<=n; i++){    
        pref[i] = pref[i-1] + b[i];
    }
    vector<int> hol;
    rep(i,l){
        int d,m; cin >> d >> m;
        int date = pref[m-1]+d;
        hol.push_back(date);  
    }
    sort(hol.begin(), hol.end());
    bool yez = false;
    for(int i=0; i<hol.size()-1; i++){
        if(hol[i+1] - hol[i] == 2){
            yez = true; break;
        }
    }
    if(yez){
        cout << "YA" << endl;
    }
    else{
        cout << "TIDAK" << endl;
    }


}