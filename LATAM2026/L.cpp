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

int INF = 1e9;



int main() {
    int n; cin >> n;
    vi w(n);
    vvi g(n);
    F0(i,n) cin >> w[i];
    F0(i,n-1){
        int u,v; cin >> u >> v;
        u--; v--;
        g[u].pb(v);
        g[v].pb(u);
    }
    vbool visited(n+1);
    vi dist(n);
    vi origen(n);
    queue<pi> q;
    F0(i,n){
        if(w[i] == 1){ q.push({i,0}); origen[i] = i; visited[i] = true;}
    }
    int minimo = INF;
    ll cnt = 0;
    while(!q.empty()){
        int i = q.front().F;
        int d = q.front().S;
        q.pop();
        
        
        for(auto v : g[i]){
            if(!visited[v]){
                q.push({v,d+1});
                dist[v] = d+1; 
                visited[v] = true;
                origen[v] = origen[i];
                continue;
            }
            if(origen[v] != origen[i]){
                if(dist[i] + dist[v] + 1 < minimo){
                    minimo = dist[i] + dist[v] + 1;
                }
            }
        }
    }
    F0(i,n){
        for(auto v : g[i]){
            if(dist[i] + dist[v] + 1 == minimo && dist[i] == dist[v]) cnt++;
        }
    }
    cnt /= 2;
    F0(i,n){
        ll k = 0;
        for(auto v : g[i]){
            if(dist[i] == dist[v] + 1 && dist[i] + dist[v] + 1 == minimo) k++;
        }
        cnt += k*(k-1)/2;
    }
    cout << minimo << " " << cnt << "\n";
}   
