#include <bits/stdc++.h>
using namespace std;
int t, n;

bool possible(vector<int> arr1, vector<int> arr2){
    int n = arr1.size();
    for(int i=0; i<n; i++){
        if(arr1[i] > arr2[i]){
            return true;
        }
    }
    return false;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> t;
    while(t--){
        cin >> n;
        int iterations = 1;
        vector<int> mat1;
        vector<int> mat2;

        for(int i=0; i<n; i++){
            int tmp; cin >> tmp;
            mat1.push_back(tmp);
        }
        for(int i=0; i<n; i++){
            int tmp; cin >> tmp;
            mat2.push_back(tmp);
        }
        while(possible(mat1, mat2)){
            iterations++;
            for(int i=0; i<n; i++){
                if(mat1[i] > mat2[i]){
                    mat1[i]--;
                    break;
                }
            }
            for(int i=0; i<n; i++){
                if(mat1[i] < mat2[i]){
                    mat1[i]++;
                    break;
                }
            }
        }
        
        cout << iterations << "\n";

    }
    
}