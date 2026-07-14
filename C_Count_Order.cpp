#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fi first
#define se second
#define ll long long
int n;
bool allsame(vector<int> arr1, vector<int> arr2){
    for(int i=0; i<n; i++){
        if(arr1[i]!=arr2[i])return false;
    }
    return true;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> n;

    vector<int> ideal;
    for(int i=1; i<=n; i++){
        ideal.push_back(i);
    }
    vector<int> temp = ideal;
    vector<int> P(n); vector<int> Q(n);
    for(int i=0; i<n; i++)cin >> P[i];
    for(int i=0; i<n; i++)cin >> Q[i];
    int cnt1 = 1;
    while(!allsame(P, temp)){
        cnt1++;
        next_permutation(temp.begin(),temp.end());
    }
    
    int cnt2 = 1;
    while(!allsame(Q,ideal)){
        cnt2++;
        next_permutation(ideal.begin(), ideal.end());
    }
    cout << abs(cnt1-cnt2);
}