#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define fi first
#define se second
#define ll long long

int pref_sieve (int n, int n_o_primes){
    vector<bool> prime(n+1, true);
    for(int p=2; p*p<=n; p++){
        if(prime[p] == true){
            
            for(int i=p*p; i<=n; i+= p){
                prime[i] = false;
            }
        }
    }
    int cnt = 0;
    int pref_sum = 0;
    for(int p=2; p<=n; p++){
        if(prime[p]){
            cnt++;
            pref_sum+=p;
           if(cnt == n_o_primes)break;
        }
    }
    return pref_sum;
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t; cin >> t;
    while(t--){
        int sum = 0;
        int n; cin >> n;
        int prefixsum = pref_sieve(4e5,n);
        
        while(n--){
            int tmp; cin >> tmp;
            sum+=tmp;
        }
        int total = prefixsum-sum;
        if(total <0) total = 0;
        cout << total << endl;

    }

}