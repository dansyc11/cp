#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fi first
#define se second
#define int long long

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int n, k; cin >> n >> k;
    vector<int> arr(n);
    int maxi = INT_MIN;
    for(int i=0; i<n; i++){cin >> arr[i]; maxi = max(maxi,arr[i]);}
    int lo = 0, hi = maxi;
    int ans = 0;
    while(lo <= hi){
        int eaten = 0;
        int mid = (lo+hi)/2;
        for(int i=0; i<n; i++)eaten+=min(arr[i],mid);
        if(eaten <= k){
            ans = mid;
            lo = mid+1;
        }
        else{
            hi = mid-1;
        }
    }
    int total = 0;
    for(int i=0; i<n; i++){
        total += min(arr[i],ans);
        arr[i] = arr[i] - min(arr[i], ans);
    }

    int left = k - total;
    for(int i=0; i<n; i++){
        if(left==0)break;
        if(arr[i]>0){
            left--; arr[i]--;
        }
    }
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
}