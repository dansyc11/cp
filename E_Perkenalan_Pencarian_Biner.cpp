#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fi first
#define se second
#define ll long long

int binser(int y, vector<int>& arr){
    int l = 0;
    int r = arr.size()-1;
    int ans = 0;

    while(l<=r){
        int mid = (l+r)/2;
        if(arr[mid] <= y){
            l = mid+1;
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
    cin.tie(0); cout.tie(0);
    int n; cin >> n;
    vector<int> berat;
    for(int i=0; i<n; i++){
        int tmp; cin >> tmp;
        berat.push_back(tmp);
    }
    int q; cin >> q;
    for(int i=0; i<q; i++){
        int x,y; cin >> x >> y;
        int up = binser(y, berat);
        int down = binser(x, berat);
        cout << up-down << endl;
    }  
}   

