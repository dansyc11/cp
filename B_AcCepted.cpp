#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define fi first
#define se second
#define int long long

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    
    string s; 
    cin >> s;
    int L = s.size();
    
    if(s[0] != 'A'){
        cout << "WA"; 
        return 0;
    }
    
    int c_cnt = 0;
    for(int i = 2; i <= L - 2; i++){  
        if(s[i] == 'C'){
            c_cnt++;
        }
    }
    
    if(c_cnt != 1){
        cout << "WA"; 
        return 0;
    }
    
    for(int i = 1; i < L; i++){  
        if(s[i] != 'C' && isupper(s[i])){
            cout << "WA"; 
            return 0;
        }
        if(s[i] == 'C' && (i < 2 || i > L - 2)){
            cout << "WA";
            return 0;
        }
    }
    
    cout << "AC";
    return 0;
}
