#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string n;
    int a, b, ln;
    cin >> ln >> a >> b;
    cin >> n;
    
    int passed = 0;
    int overpass = 0;
    
    for(int i =0; i<ln; i++){
        if(n[i]=='c'){
            cout << "No\n";
            continue;
        }
        else if(n[i] == 'a'){
            if(passed < (a+b)){
                passed++;
                cout << "Yes\n";
            }
            else{
                cout << "No\n";
            }
            continue;
        }
        else{
            if(passed < (a+b) && overpass < b){
                passed++;
                overpass++;
                cout << "Yes\n";
            }
            else{
                cout << "No\n";
            }
            continue;
        }
    }
    
}