#include <bits/stdc++.h>
using namespace std;

int checklast(int m, queue<int> q){
    int cnt = 0;
    while(q.size()!=1){
        if(cnt%m != 0){
            q.push(q.front());
            q.pop();
            cnt++;
        }
        else{
            q.pop();
            cnt++;
        }
    }
    return q.front();
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;

    while(true){
        cin >> n;
        queue<int> q;
        if(n == 0){
            break;
        }
        // Initialize it
        for(int i=1; i<=n; i++){
            q.push(i);
        }
        for(int i=1; i<=INT_MAX; i++){
            if(checklast(i, q) == 2){
                cout << i << "\n";
                break;
            }
            
        }
        

    }
    
}