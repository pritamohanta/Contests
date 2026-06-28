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

vector<int> primes ;
void PRIMES(int n) {
    vector<bool> isPrime(n + 1, true);
    if (n < 2) return ;
    isPrime[0] = isPrime[1] = false;

    for (int i = 2; i * i <= n; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= n; j += i)
                isPrime[j] = false;
        }
    }
    for (int i = 2; i <= n; i++) {
        if (isPrime[i]) primes.push_back(i);
    }
}
void run() {
   int n ; cin >> n ;
   vector<int> a(n) ;
   for(int i = 0; i < n; i++) {
        cin >> a[i] ;
   }
   for(int prime : primes ) {
    for(int val : a) {
        if(val % prime ) {
            cout << prime << "\n" ;
            return ;
        }
    }
   }
   cout << "-1\n" ;
}
 
int32_t main() {
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    int tt = 1 ;
    cin >> tt ;
    PRIMES(99) ;
    while(tt--) run() ;
}
/*
Solutions are simple. 

Proofs are simple.
 
Implementations are simple
*/
