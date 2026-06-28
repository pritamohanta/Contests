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
int n , q ; cin >> n >> q ;
string s; cin >> s ;
int shit = count(s.begin(), s.end(), 'B') ;
    while(q--) {
        int val ; cin >> val ;
        if(!shit) {
            cout << val << "\n" ;
            continue ;
        }
        int time = 0 , i = 0 ;
        while(val) {
            if(s[i++ % n] == 'A') {
                val-- ;
            }
            else val >>= 1;
            time++ ;
        }
        cout << time << "\n" ;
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
