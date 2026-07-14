#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fi first
#define se second
#define ll long long

int maxi = 0;

int binser(int l, int r, int z, int sum_y_z, const vector<int>& arr){
    int need = max(z, maxi - z);
    int ans = r + 1;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (arr[mid] + sum_y_z > need) {
            ans = mid;
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    return ans;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t; cin >> t;
    while (t--){
        int n; cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++) cin >> arr[i];  
        maxi = arr.back();                          

        long long ans = 0;
        for (int i = 1; i < n; i++){
            for (int j = i + 1; j < n; j++){
                int idx_x_valid = binser(0, i - 1, arr[j], arr[i], arr);
                ans += max(0, i - idx_x_valid);
            }
        }
        cout << ans << endl;
    }
}
