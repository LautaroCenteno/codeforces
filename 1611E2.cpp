#include <iostream>
#include <bits/stdc++.h>

using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;
typedef vector<vvi> vvvi;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef pair<int,int> pi;
typedef pair<ll,ll> pll;
typedef pair<double,double> pd;
typedef vector<pi> vpi;
typedef vector<pll> vpll;
typedef vector<bool> vbool;
 
#define pb push_back
#define eb emplace_back
#define mp make_pair
#define forall(it,s) for(auto it = s.begin(); it != s.end(); ++it)
#define F0(i,n) for(int i = 0; i < n; i++)
#define F1(i,n) for(int i = 1; i <= n; i++)
#define REP(i,a,b) for(int i = a; i <= b; i++)
#define F first
#define S second

int main() {
    int t; cin >> t
    string s; cin >> s
    while(t--){
        int k,n; cin >> k >> n;
        vi x(k);
        F0(i,k) cin >> x[i];
        vvi g(n+1);
        F0(i,n-1){
            int u,v; cin >> u >> v;
            g[u].pb(v);
            g[v].pb(u);
        }
        vbool asignado;
        int res = g[1].size();
        bool posible = false;
        if(posible) cout << res;
        else cout << -1;
    }
}