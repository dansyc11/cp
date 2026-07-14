#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define fi first
#define se second
#define ll long long
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    string a,b; cin >> a >> b;
    
    if(a.size() != b.size() + 1){
        cout << "Wah, tidak bisa :(" << endl;
        return 0;
    }
    
    bool selanjutnya = false;
    for(int i=0; i<a.size(); i++){
        if(!selanjutnya && a[i] == b[i])continue;
        else if(!selanjutnya && a[i]!= b[i]){
            selanjutnya = true;
            for(int j=i; j<b.size(); j++){
                if(a[i+1] != b[i]){
                    cout << "Wah, tidak bisa :(" << endl;
                    return 0;
                }
            }
            break;
        }
        
    }
    cout << "Tentu saja bisa!" << endl;
}