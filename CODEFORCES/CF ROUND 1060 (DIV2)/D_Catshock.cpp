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
   vector<vector<int>> adj(n + 2) ;
   vector<int> deg(n + 2) ;
   for(int i = 1 ; i < n; i++) {
    int u , v ; cin >> u >> v ;
    adj[u].push_back(v) ;
    adj[v].push_back(u) ;
    deg[u]++ , deg[v]++ ;
   }
   vector<int> level(n + 2, 0) , ods, evs ;
   auto dfs = [&](auto &&self, int u, int p) -> void {
    if(u != n && deg[u] == 1) {
        (level[u] & 1 ? ods : evs).push_back(u) ;
    } 
        for(int v : adj[u]) {
            if(v == p) continue ;
            level[v] = level[u] + 1 ;
            self(self, v, u) ;
        }
   };
   dfs(dfs, 1, 1) ;
   vector<vector<int>> res ;
   char ev = true ;
   while(evs.size() || ods.size()) {
    if(!ev && !evs.empty()) {
        res.push_back({2, evs.back()}) ;
        for(int v : adj[evs.back()]) {
            if(--deg[v] == 1 && v != n) ods.push_back(v) ;
        }
        evs.pop_back() ;
    }
    else if(ev && !ods.empty()) {
        res.push_back({2, ods.back()}) ;
        for(int v : adj[ods.back()]) {
            if(--deg[v] == 1 && v != n) evs.push_back(v) ;
        }
        ods.pop_back() ;
    }
    if(evs.empty() && ods.empty()) break ;
    res.push_back({1}) , ev = !ev ;
   }
   cout << res.size() << "\n" ;
   for(int i = 0 ; i < res.size(); i++) {
    for(int v : res[i]) {
        cout << v << " " ;
    }
    cout << "\n" ;
   }
   cout << "\n" ;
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
