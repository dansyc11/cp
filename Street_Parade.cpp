#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    while(true){
        int n;
        int tmp;
        int cnt = 1;
        queue<int> jln;
        stack<int> side;
        cin >> n;

        if(n == 0){
            break;
        }
        for(int i = 0; i<n; i++){
            cin >> tmp;
            // if can put in put
            if(tmp == cnt){
                jln.push(tmp);
                cnt++;
            }else{
                side.push(tmp); // put in stack if not
            }
            // Check if stack can be put to jln
            if(side.size()!=0){
                while(side.size()!=0 && side.top() == cnt){
                    jln.push(cnt);
                    cnt++;
                    side.pop();
                }
            }
        }
        
        if(side.size()!=0){
            cout << "no\n";
        }
        else{cout << "yes\n";}
        
    }


}