#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fi first
#define se second

bool comp(pair<string,int> a, pair<string,int> b){
    if(a.se != b.se)return a.se > b.se;
    else{
        return a.fi < b.fi;
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int n; cin >> n;
    vector<string> arr(n); 
    for(int i=0; i<n; i++)cin >> arr[i]; 
    sort(arr.begin(), arr.end());
    vector<pair<string,int>> votes;
    int cnt = 1;
    for(int i=0; i<n-1; i++){
        if(arr[i] == arr[i+1]){
            cnt++;
        }
        else{
            votes.push_back({arr[i], cnt});
            cnt = 1;
        }
    }
    votes.push_back({arr[n-1],cnt});
    //for(int i=0; i<arr.size(); i++)cout << arr[i] << endl;

    sort(votes.begin(), votes.end(), comp);
    for(int i=0; i<votes.size(); i++){
        int cnt = votes[0].se;
        if(votes[i].se == cnt){
            cout << votes[i].fi << endl;
        }
        else{
            return 0;
        }
    }
        
}