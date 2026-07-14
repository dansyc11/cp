#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fi first
#define se second
#define int long long

int n, magic;
vector<int> ingredients;
vector<int> inv;

bool CanMake(int want){
    __int128 needed_powder = 0;
    for(int i=0; i<n; i++){

        __int128 deficit = want*ingredients[i] - inv[i];
        if(deficit >0) needed_powder+=deficit;
        if(needed_powder > magic) return false;
    }
    return needed_powder <= magic;

}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> n >> magic;
    for(int i=0; i<n; i++){
        int tmp; cin >> tmp; ingredients.push_back(tmp);
    }
    for(int i=0; i<n; i++){
        int tmp; cin >> tmp; inv.push_back(tmp);
    }

    int lo = 0;
    int hi = LLONG_MAX;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        hi = min(hi, (inv[i] + magic) / ingredients[i]);
    }


    while(lo <= hi){
        int mid = (lo+hi)/2;
        if(CanMake(mid)){
            ans = mid;
            lo = mid +1;
        }
        else{
            hi = mid -1;
        }
        
    }
    
    cout << ans << endl;
}