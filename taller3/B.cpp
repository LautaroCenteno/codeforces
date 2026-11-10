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

const ll INF = 1e18;

void dijkstra(int n, vvll& distance, int x, vector<vpll>& g, vll& s){ //g[0][i] = <nodo vecino, peso de arista>
    F1(i, n){
        F1(j,n){
            distance[i][j] = INF;
        }
    } 
    distance[x][x] = 0;

    priority_queue<vll, vector<vll>, greater<vll>> q;
    q.push({distance[x][x], x, x});
    while(!q.empty()){
        vll v = q.top();
        q.pop();
        ll a = v[1];
        ll dist = v[0];
        ll s_a = v[2];
        if(dist > distance[a][s_a]) continue;

        F0(i, g[a].size()){
            ll b = g[a][i].first;
            ll dist2 = g[a][i].second;

            ll mejor_s;
            if(s[s_a] < s[b]) mejor_s = s_a;
            else mejor_s = b;

            if(distance[a][s_a] + s[s_a]*dist2 < distance[b][mejor_s]){
                distance[b][mejor_s] = distance[a][s_a] + s[s_a]*dist2;
                q.push({distance[b][mejor_s], b, mejor_s});
            }
        }
    }
}

void solve(){
    int n,m; cin >> n >> m;
    vector<vpll> g(n+1);
    vll s(n+1);
    F1(i,m){
        ll u, v, w; cin >> u >> v >> w;
        g[u].pb({v,w});
        g[v].pb({u,w});
    }
    F1(i,n) cin >> s[i];
    
    vvll dist(n+1, vll(n+1));
    dijkstra(n,dist,1,g,s);
    /*
    F1(i,n){
        F1(j,n) cout << dist1[i][j] << " ";
        cout << "\n";
    }
    */
    ll res = INF;
    F1(i,n){
        if(dist[n][i] < res) res = dist[n][i];
    } 
    cout << res << "\n";

}

int main() {
    int t; cin >> t;
    while(t--){
        solve();
    }

    return 0;
}