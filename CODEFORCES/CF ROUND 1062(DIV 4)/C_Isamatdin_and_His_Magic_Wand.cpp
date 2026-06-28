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
   int n ;  cin >> n ;
   vector<int> a(n) ;
   int odd = 0, even = 0 ;
   for(int i = 0 ; i < n; i++) {
    cin >> a[i] ;
    odd += !!(a[i] & 1) ;
    even += !(a[i] & 1) ;
   }
   if(odd && even) sort(a.begin() , a.end() ) ;
   for(int i = 0 ; i < n; i++) {
    cout << a[i] << " \n"[i == n - 1] ;
   }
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
