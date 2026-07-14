#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fi first
#define se second
#define int long long

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vector<__int128_t> arr(n); 
        int cnt = 0;
        for(int i=0; i<n; i++){
            int j; cin >> j;
            arr[i] = j;
        }
        for(int i=0; i<n-1; i++){
            if(arr[i] > arr[i+1]){
                int l=0, r=63, m=0;
                while(l<=r){
                    int mid = (l+r)/2;
                    if(arr[i+1] << mid >= arr[i]){
                        m = mid;
                        r = mid-1;
                    }
                    else{
                        l = mid+1;
                    }
                }
                arr[i+1] = arr[i+1] << m; cnt+=m;
            }
        }
        cout << cnt << endl; 
    } 

}