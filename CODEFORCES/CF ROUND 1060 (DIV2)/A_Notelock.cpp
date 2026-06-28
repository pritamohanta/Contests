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
  string s; cin >> s ;
   int  res = 0 ;
   for(int i = 0, layer = -1 ; i < n; i++) {
    if(s[i] == '0') continue ;
      res += (layer < i) ;
      layer = i + k - 1 ;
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
