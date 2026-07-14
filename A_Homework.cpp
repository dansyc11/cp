#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;

    while(t--){
        deque<char> word;
        // lnA, string a
        int lnA, lnBC; string a, b, c;

        cin >> lnA >> a;
        for(int i=0; i<lnA; i++){
            word.push_back(a[i]);
        }
        cin >> lnBC >> b >> c;
        
        for(int i=0; i<lnBC; i++){
            if(c[i] == 'V'){
                word.push_front(b[i]);
            }
            else{
                word.push_back(b[i]);
            }
        }
        int ln = lnA+lnBC;
        for(int i=0; i<ln; i++){
            cout << word.front();
            word.pop_front();
        }
        cout << "\n";

    }
}