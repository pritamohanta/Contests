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
   int n ; cin >> n ;
   vector<int> a(n) ;
   for(int i = 0 ; i < n; i++) {
    cin >> a[i] ;
   }
   int mx = a.front(), inc = true , res = 0 ;
   for(int i = 1 ; i < n; i++) {
       if(inc) {
        mx = max(a[i], mx) ;
           if(mx <= a[i - 1]) {
               res++ ;
            }
        }
        else {
            if(a[i] >= mx) {
                res += a[i] - mx + 1;
                int temp = mx - 1;
                mx = max(mx, a[i]) ;
                a[i] = temp - 1;
            } 
        }
        inc = !inc ;
   }
   cout << res << "\n" ;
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
