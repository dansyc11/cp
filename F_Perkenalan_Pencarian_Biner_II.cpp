#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fi first
#define se second
#define ll long long

int binser(vector<int>& arr, int x){
    int l = 0;
    int r = arr.size();
    int ans = 0;
    while(l<=r){
        int mid = (l+r)/2;
        if(arr[mid] < x){
            l = mid+1;
            ans = mid+1;
        }
        else{
            r = mid-1;
        }
    }
    return ans+1;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n; cin >> n;
    vector<int> arr;
    int sum = 0;
    for(int i=0; i<n; i++){
        int tmp; cin >> tmp;
        sum+=tmp;
        arr.push_back(sum);
    }
    int q; cin >> q;
    while(q--){
        int x; cin >>x;
        cout << binser(arr, x) << endl;
    }

}