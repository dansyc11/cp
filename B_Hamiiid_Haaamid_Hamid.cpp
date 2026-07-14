#include <bits/stdc++.h>
using namespace std;
int pos;

int empty_left(vector<char> arr, int n){
    int empty_space = 0;
    for(int i=pos-1; i>=0; i--){
        if(arr[i] == '#'){
            return empty_space;
        }
        else{
            empty_space++;
        }
    }
    return empty_space;
}

int empty_right(vector<char> arr, int n){
    int empty_space = 0;
    for(int i=pos+1; i<n; i++){
        if(arr[i] == '#'){
            return empty_space;
        }
        else{
            empty_space++;
        }
    }
    return empty_space;
}

int case1(vector<char> arr, int i){
    arr[pos-1] = '#';
    int ln = arr.size();
    int right = i-pos-1;
    int left = pos;
    int esc_left = left - empty_left(arr, i) + 1;
    int esc_right = right - empty_right(arr, i) + 1;
    return min(esc_left, esc_right);
}

int case2(vector<char> arr, int i){
    arr[pos+1] = '#';
    int ln = arr.size();
    int right = i-1-pos;
    int left = pos;
    int esc_left = left - empty_left(arr, i) + 1;
    int esc_right = right - empty_right(arr, i) + 1;
    return min(esc_left, esc_right);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n >> pos;
        pos--;
        vector<char> hamid(n);
        // initialize
        for(int i=0; i<n; i++){
            cin >> hamid[i];
        }
        cout << max(case1(hamid, n), case2(hamid, n)) << "\n";
        


    }
    
}