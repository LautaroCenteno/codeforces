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

ll INF = 1e13;
int n, m; ll t;

ll viaje(int v, int k, vector<vpi>& g, vvll& dp){
    //cout << "v: " << v << " k: " << k << "\n";
    if(k == 1 && v != n){
        //cout << "NO LLEGO"  << "\n";
        dp[v][k] = INF;
        return dp[v][k];
    }
    if(dp[v][k] != -1){
        return dp[v][k];
        //cout << "SEGUNDO IF"  << "\n";
    } 
    ll opt = INF;
    for(auto [u,p] : g[v]){
        opt = min(opt, 1LL * p + viaje(u,k-1,g,dp));
    }
    dp[v][k] = opt;
    return dp[v][k];
}

int main() {
    cin >> n >> m >> t;
    vector<vpi> g(n+1);
    F0(i,m){
        int u, v; ll c; cin >> u >> v >> c;
        g[u].pb(make_pair(v,c));
    }

    vvll dp(n+1, vll(n+1, -1));
    dp[n][1] = 0;
    for(int i = 2; i <= n; i++){
        dp[n][i] = INF;
    }
    ll res = -1;
    for(int i = n; i>=1; i--){
        int valor = viaje(1,i,g,dp);
        if(valor >=0 && valor <= t){
            res = i; break;
        }
    }
    cout << res << "\n";
    
    vi recorrido;
    recorrido.pb(1);
    int na = 1;
    int ka = res;
    int va = dp[1][res];
    while(recorrido.size() != res){
        for(auto [u,p] : g[na]){
            if(dp[u][ka - 1] == (va-p)){
                recorrido.pb(u);
                na = u;
                ka = ka-1;
                va = va - p;
            }
        }
    }
    
    F0(i,recorrido.size()) cout << recorrido[i] << " ";
    cout << "\n";

    return 0;
}