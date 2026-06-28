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


void run() {
   int n , k ; cin >> n >> k ;
   vector<int> a(n) , f(4 * n + 3) ;
   for(int i = 0 ; i < n; i++) {
    cin >> a[i] , f[a[i]]++ ;
   }
   sort(a.begin() , a.end()) ;
   int res = 1 ;
   for(int gcd = n ; gcd > 1 ; gcd--) {
    int ub = upper_bound(a.begin() , a.end(), 4*gcd) - a.begin();
    if(ub - f[gcd] - f[2*gcd] - f[3 * gcd] - f[4 * gcd] <= k) {
        res = gcd ; break ;
    }
   }
   cout << res << '\n' ;
  
}
 
int32_t main() {
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    int tt = 1 ;
    cin >> tt ;
    while(tt--) run() ;
}
/*
Solutions are simple. 

Proofs are simple.
 
Implementations are simple
*/
 