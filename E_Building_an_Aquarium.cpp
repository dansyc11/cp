#include <bits/stdc++.h>
using namespace std;
long long water_needed(vector<int> coral, int height){
    long long needed = 0; int len = coral.size();
    for(int i=0; i<len; i++){
        if(height - coral[i] > 0){
            needed+=(height - coral[i]);
        }
    }
    return needed;
}

int main() {
	int t,n,x;;
    cin >> t;
    while(t--){
        cin >> n >> x;
        vector<int> coral;
        while(n--){
            int tmp; cin >> tmp;
            coral.push_back(tmp);
        }
        long long l=0, r=2e9, ans=0;
        while(l <= r){
            int mid = (l+r)/2;
            if(water_needed(coral, mid) > x){
                r = mid-1;
            }
            else{
                l = mid+1;
                ans = mid;
            }
        }
        cout << ans << "\n";
    }
}
