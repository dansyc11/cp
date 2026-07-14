#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int h0, m0, n, t; 
    int h1, m1;
    int diff;
    
    
    cin >> t;
    while(t--){
        int earliest = 1440;
        cin >> n >> h0 >> m0;
        for(int i=0; i<n; i++){
            cin >> h1 >> m1;
            int start = h0*60 + m0;
            int end = h1*60 + m1;
            
            if (start > end){
                diff = 60*24 - abs(start-end);
            }
            else{
                diff = end - start;
            }
            if(diff < earliest){
                earliest = diff;
            }
        }
        cout << earliest/60 << " " << earliest%60 << "\n";
    }


    

}