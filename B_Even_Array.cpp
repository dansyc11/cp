#include <bits/stdc++.h>
using namespace std;

int leng;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        int arr[40];
        cin >> leng;
        int par_diff = 0;
        int odd = 0;
        int even = 0;
        int arr_odd = 0;
        int arr_even = 0;

        if(leng%2 == 0){
            arr_odd = leng/2;
            arr_even = leng/2;
        }
        else{
            arr_even=(leng/2)+1;
            arr_odd = leng/2;
        }

        for(int i=0; i<leng; i++){
            cin >> arr[i];
            if(arr[i]%2==0){
                even++;
            }
            else{
                odd++;
            }

            if(arr[i]%2 != i%2){
                par_diff++;
            }
        }

        if(par_diff == 0){
            cout << 0 << "\n";
        }
        else if (arr_odd != odd || arr_even != even){
            cout << -1 << "\n";
        }

        else if(par_diff%2 == 1){
            cout << -1 << "\n";
        }
        else{
            cout << par_diff/2 << "\n";
        }


    }
}