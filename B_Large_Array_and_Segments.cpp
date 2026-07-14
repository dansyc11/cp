#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fi first
#define se second
#define ll long long

ll binser(int l, vector<ll>& prefix, ll x){
    int lft = l;
    int r = prefix.size()-1;
    int ans = 0;
    while(lft <= r){
        int mid = (lft+r)/2;
        if(prefix[mid]-prefix[l] < x){
            lft = mid+1;
            ans = mid+1;
        }
        else{
            r = mid-1;
        }
    }
    return ans;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int t; cin >> t;
    while(t--){
        ll n, k, x; cin >> n >> k >> x;
        vector<ll> arr;
        ll sum = 0;
        for(int i=0; i<n; i++){
            ll tmp; cin >> tmp;
            arr.push_back(tmp);
        }
        vector<ll> prefix;
        for(int i=0; i<k; i++){
            for(int j=0; j<n; j++){
                sum+=arr[j];
                prefix.push_back(sum);
            }
        }
        // Setup ends
        ll can = 0;
        for(int l=0; l<n; l++){
            cout << binser(l, prefix, x) << " ";
        }


    }

}