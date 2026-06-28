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
int topbit(int x) { 
    return x ? 63 - __builtin_clzll(x) : -1; 
}

void run() {
    int n ; cin >> n ;
    vector<int> now(n - 1) , vals(n) ;
    iota(now.begin() , now.end(), 1) ;
    iota(vals.begin() , vals.end(), 1) ;
    int res = -1 ;
    for(int i = 0 ; i <= topbit(n) ; i++) {
       vector<int> I0, I1 ; 
        for(int loc : now) {
            cout << "? " << loc << " " << (1 << i) << endl ;
            int bit ; cin >> bit ;
            (bit ? I1 : I0).push_back(loc) ;
        }
        vector<int> V0, V1 ;
        for(int v : vals) {
            (((v >> i) & 1) ? V1 : V0).push_back(v) ;
        }
        if(V0.size() == I0.size()) {
            now = I1 ;
            vals = V1;
        }
        else now = I0 , vals = V0 ;
        if(vals.size() == 1) {
            res = vals.front() ;
            break ;
        }
    }
   cout << "! " << res << endl ;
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
