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
        for( int i = 2; i * i <= n ; i++) {
            if(spf[i] != i) continue ;
            for( int j = i * i ; j <= n ; j += i ) {
                if(spf[j] == j) spf[j] = i ;
            }
        }
    }

void run() {
   int n ; cin >> n ;
   vector<pair<int, int>> p(n) ;
   for(int i= 0 ; i < n; i++) {
    cin >> p[i].second ;
   }
   for(int i = 0; i < n; i++) {
    cin >> p[i].first ;
   }
   sort(p.begin() , p.end()) ;
   auto get = [&](int val) -> vector<int> {
      vector<int> primes ;
       while(val > 1) {
        int prime = spf[val] ;
        if(!prime) break ;
        primes.push_back(prime) ;
        while(val % prime == 0) val /= prime ; 
       } 
       return primes ;
   }; 
   // without any operation 
   map<int, int> Map ;
   for(int i = 0; i < n; i++) {
        for(int pr : get(p[i].second)) {
            if(Map.find(pr) != Map.end()) {
                cout << "0\n" ;
                return ;
            }
            Map[pr]++ ;
        }
   }
   int res = p.front().first + p[1].first ;
   // By one operation ;
   for(int i = 0 ; i < n; i++) {
    for(int pr : get(p[i].second + 1)) {
        if(Map[pr]) {
            res = min(res, p[i].first) ;
        }
    }
   }
   // by increasing the minimum_cost element only
   for (int i = 1; i < n; i++) {
        for (int pr : get(p[i].second)) {
            int times = (pr - (p.front().second % pr)) % pr;
            res = min(res, times * p.front().first);
        }
    }
   cout << res << "\n" ;
}
 
int32_t main() {
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    int tt = 1 ;
    cin >> tt ;
    SPF(2e5 + 7) ;
    while(tt--) run() ;
}
/*
Solutions are simple. 

Proofs are simple.
 
Implementations are simple
*/
