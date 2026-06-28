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
   vector<int> a(n), c(n) ;
   int shit = 0 ;
   for(int i = 0 ; i < n; i++) {
    cin >> a[i] ;
   }
   for(int i = 0 ; i < n; i++) {
    cin >> c[i] , shit += c[i] ;
   }
   vector<int> dp = c ;
   for(int i = 0 ; i < n; i++) {
    for(int j = i - 1; j >= 0 ; j--) {
        if(a[i] < a[j]) continue ;
        dp[i] = max(dp[i] , dp[j] + c[i]) ;
    }
   }
   cout << shit - *max_element(dp.begin() , dp.end()) << "\n" ;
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
