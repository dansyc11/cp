#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fi first
#define se second
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    ll cnt = 0;
    ll a,b,c; cin >> a >> b >> c;
    ll avg = (a+b+c)/3;
    if(a==b && b == c && a%2 == 0){
        cout << -1 << endl;
        return 0;
    }
    while(true){
         if(a%2 == 1 || b%2 == 1 || c%2 ==1){
            cout << cnt << endl;
            break;
        }
        ll tmpa = a;
        ll tmpb = b;
        ll tmpc = c;
        a = tmpb/2 + tmpc/2;
        b = tmpa/2 + tmpc/2;
        c = tmpa/2 + tmpb/2;
        cnt++;
        if(a==b && b == c && a%2 == 0){
            cout << -1 << endl;
            break;
        }
        
    }
    
}