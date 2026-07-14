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
        vector<int> arr(n); 
        int min = INT_MAX;
        for(int i=0; i<n; i++){
            cin >> arr[i]; 
            if(arr[i] < min) min = arr[i];
        }
        vector<int> sorted(arr);
        vector<int> num = {};
        sort(sorted.begin(), sorted.end());
        bool possible = true;
        for(int i=0; i<arr.size(); i++){
            if(arr[i]!=sorted[i]){
                num.push_back(arr[i]);
            }
        }
        for(int i=0; i<num.size(); i++){
            if(num[i]%min != 0){
                possible = false;
            }  
        }
        if(possible)cout << "YES\n";
        else{cout << "NO\n";}
    }
    
}