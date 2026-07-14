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
        string s; cin >> s;
        int m = s.find('M');
        bool alr = true;
        for(int i=0; i<n; i++){
            char c;
            if(i==0){
                c = 'M';
            }
            else if (i%2 == 1){
                c = 'I';
            }
            else{
                c = 'T';
            }
            if(s[(m+i)%s.size()]!= c){
                cout << -1 << endl; alr = false; break;
            }
        }
        if(alr){
            cout << (s.size()-m)%s.size()/2 << endl; alr = true;
        }

    }

}