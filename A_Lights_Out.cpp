#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fi first
#define se second
#define ll long long

void add(int arr[3][3], int r, int c){
    arr[r][c] += 1;
    if(r-1 >= 0) arr[r-1][c] += 1;
    if(r+1 < 3) arr[r+1][c] += 1;
    if(c-1 >= 0) arr[r][c-1] += 1;
    if(c+1 < 3) arr[r][c+1] += 1;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int arr[3][3] = {0};
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            int tmp; cin >> tmp;
            if(tmp == 1){
                add(arr, i, j);
            }
        }
    }
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            if(arr[i][j]%2 == 0)cout << 1;
            else{cout << 0;}
        }
        cout << endl;
    }
}