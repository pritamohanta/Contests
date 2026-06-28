#include <bits/stdc++.h>
using namespace std;

#ifdef LOCAL
#include "debug.h"
#else
#define debug(...)
#define time_start
#define time_end
#endif

#define int long long

vector<int> spf ;
void SPF(int n) {
    spf.assign(n + 1, 0) ;
        iota(spf.begin() , spf.end(), 0) ;
        
        for( int i = 2; i * i < n ; i++) {
            if(spf[i] != i) continue ;
            
            for( int j = i * i ; j < n ; j += i ) {
                if(spf[j] == j) spf[j] = i ;
            }
        }
    }

void run() {
    int n ; cin >> n ;
    vector<int> a(n) ;
    map<int, int> f ;
    auto get = [&](int val) -> vector<int>  {
        vector<int> primes ;
         while(val > 1) {
            int p = spf[val], e = 0 ;
            while(val % p == 0) {
                val /= p , e++ ;
            }
            if(e) primes.push_back(p) ;
        }
        return primes ;
    };

    for(int i = 0 ; i < n; i++) {
        cin >> a[i] ;
        vector<int> primes = get(a[i]) ;
        for(int &x : primes) f[x]++ ;
    }
    for(int i = 0; i < n; i++) {
        int x; cin >> x ;
    }
    if(f[2] >= 2) {
        cout << "0\n" ;
        return ;
    }
    int res = 2 ;
    if(f[2] == 1) res = 1;
   
    for(int i = 0 ; i < n; i++) {
        vector<int> primes = get(a[i]) ;
        for(int &p : primes) {
            if(f[p] > 1) {
                cout << "0\n" ;
                return ;
            }
        }
    }
    for(int i = 0 ; i < n; i++) {
        vector<int> primes = get(a[i] +  1) ;
        for(int &p : primes) {
            if(f[p]) {
                cout << "1\n" ;
                return ;
            }
        }
    }
    cout << res << "\n" ;
   
}
 
int32_t main() {
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    int tt = 1 ;
    cin >> tt ;
    SPF(2e5 + 10) ;
    while(tt--) run() ;
}
/*
Solutions are simple. 

Proofs are simple.
 
Implementations are simple
*/
