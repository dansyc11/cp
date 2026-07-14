#include <bits/stdc++.h>
using namespace std;
int t, ln;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> t;
    while(t--){
        cin >> ln;
        vector<int> arr;
        bool yeah = true;
        for(int i=0; i<ln; i++){
            int temp;
            cin >> temp;
            if(temp == -1){
                continue;
            }
            else if(temp == 0){
                yeah = false;
            }
            else{
               arr.push_back(temp); 
            }
        }
        int arrln = arr.size();
        for(int i=0; i<arrln-1; i++){
            if(arr[i]!=arr[i+1]){
                yeah = false;
                break;
            }
        }
        if(yeah){
            cout << "YES\n";
        }
        else{cout << "NO\n";}
    }
    
}