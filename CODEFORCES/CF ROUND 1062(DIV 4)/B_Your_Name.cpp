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
   string s, t; cin >> s >> t ;
   sort(s.begin() , s.end()) ;
   sort(t.begin() , t.end()) ;
   cout << (s == t ? "YES" : "NO") << "\n" ;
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
