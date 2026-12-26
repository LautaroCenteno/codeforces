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

void dfs(int u, int s, vvi& g, vector<vpi>& g2, vi& w, vbool& visited, int d){
    visited[s] = true;
    for(int i = 0; i < g[s].size(); i++){
        if(visited[g[s][i]]) continue;
        if(w[g[s][i]]){
            g2[u].pb(mp(g[s][i],d+1));
            dfs(g[s][i],g[s][i],g,g2,w,visited,0);
        } else{
            dfs(u,g[s][i],g,g2,w,visited,d+1);
        }
        
    }
}

int main() {
    int n; cin >> n;
    vi w(n+1);
    vvi g(n+1);
    F1(i,n) cin >> w[i];
    F0(i,n-1){
        int u,v; cin >> u >> v;
        g[u].pb(v);
        g[v].pb(u);
    }
    vbool visited(n+1);
    vi pi(n+1);
    vi d(n+1);
    int s = -1;
    F1(i,n){
        if(!w[i]){
            s=i;
            break;
        }
    }
    vector<vpi> g2(n+1);
    dfs(s,s,g,g2,w,visited,0);
    int mn = INF;
    F0(i,g2.size()){
        F0(j,g2[i].size()){
            if(i != s){
                mn = min(mn, g2[i][j].S);
            }
        }
    }
    vi root;

    F0(i,g2[s].size()){
        root.pb(g2[s][i].S);
    }
    sort(root.begin(),root.end());
    if(root.size() >= 2){
        mn = min(mn, root[0] + root[1]);
    }
    int cant = 0;
    F0(i,g2.size()){
        F0(j,g2[i].size()){
            if(i != s){
                if(g2[i][j].S == mn) cant++;
            }
        }
    }
    map<int,int> f;
    F0(i,root.size()){
        f[root[i]]++;
    }
    vi root_sin_rep;
    int ult = -1;
    F0(i,root.size()){
        if(root[i] != ult){
            root_sin_rep.pb(root[i]);
            ult = root[i];
        }
    }
    for(int x : root_sin_rep){
        int y = mn - x;
        if(y < x) continue;
        if(x == y){
            int c = f[x];
            cant += c*(c-1)/2;
        } else if(f.count(y)){
            cant += f[x]*f[y];
        }
    }
    cout << mn << " " << cant << "\n";
}   
