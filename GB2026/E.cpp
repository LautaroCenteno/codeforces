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
    int t; cin >> t;
    while(t--){
        int n,m; cin >> n >> m;
        vvi g(n);
        vll a(n);
        F0(i,n) cin >> a[i];
        F0(i,m){
            int u,v; cin >> u >> v;
            u--; v--;
            g[u].pb(v);
            g[v].pb(u);
        }
        ll maximo = 0;
        F0(i,n){
            if(a[i] > maximo) maximo = a[i];
        }
        vll t(n,-1);
        priority_queue<pll, vpll, greater<pll>> q;
        F0(i,n){
            if(a[i] == maximo) q.push({0,i});
        }
        while(!q.empty()){
            ll d = q.top().F;
            ll v = q.top().S;
            q.pop();
            if(t[v] != -1) continue;
            t[v] = d;
            F0(i,g[v].size()){
                if(t[g[v][i]] == -1){
                    ll d2 = max(maximo-a[g[v][i]], d+1);
                    q.push({d2,g[v][i]});
                }
            }
        }
        ll res = -1;
        F0(i,n) res = max(res,t[i]);
        cout << res << "\n"; 
    }
    return 0;
}