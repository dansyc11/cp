    #include <bits/stdc++.h>
    using namespace std;
     
    int main() {
    	int n,q; vector<int> shops;
        cin >> n;
        int total = 0;
        for(int i=0; i<n; i++){
            int tmp; cin >> tmp;
            total+=tmp;
            shops.push_back(total);
        }
        sort(shops.begin(),shops.end());
        cin >> q;
        
        while(q--){
            int m;
            cin >> m;
            int l=0, r=n-1, ans=0;
            while (l <= r) {
                int mid=(l+r)/2;
                if (m <= shops[mid]){
                    ans = mid+1;
                    r = mid-1;
                }
                else {
                    l = mid+1;
                }
            }
            cout << ans << "\n";
        }
    }