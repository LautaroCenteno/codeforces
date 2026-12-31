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

void dijkstra(vi& distance, int x, vbool& visited, vector<vector<pair<int, int>>>& g){ //g[0][i] = <nodo vecino, peso de arista>
    int n = g.size();
    F0(i, n) distance[i] = INF;
    distance[x] = 0;

    priority_queue<pi, vpi, greater<pi>> q;  //<dist, nodo>
    q.push(make_pair(distance[x], x));
    while(!q.empty()){ // n cosas a la cola en total, cada nodo una sola vez
        pair<int,int> v = q.top(); // logn
        q.pop(); //logn
        int a = v.second;
        int dist = v.first;
        if(visited[a]) continue;
        visited[a] = true;
        F0(i, g[a].size()){ // recorre todas las aristas como mucho, que son m
            int b = g[a][i].first;
            int dist2 = g[a][i].second;
            if(distance[a]+dist2 < distance[b]){
                distance[b] = distance[a]+dist2;
                q.push(make_pair(distance[b], b)); // logn
            }
        }
    }
}

int main() {
    int n,m; cin >> n >> m;
    vi a(n); F0(i,n) cin >> a[i];
    vbool visited(m+1);
    F0(i,n){
        visited[a[i]] = true;
    }
    int cnt = 0;
    vi rename(m+1);
    F0(i,m+1){
        if(visited[i]){
            rename[i] = cnt;
            cnt++;
        }
    }
    F0(i,n){
        a[i] = rename[a[i]];
    }

    m = cnt;

    vi ult(m+1,-1);
    vi izq(n,-1);
    F0(i,n){
        ult[a[i]] = i;
        izq[i] = ult[a[i]+1];
    }
    F0(i,m+1) ult[i] = -1;
    vi der(n,-1);
    for(int i = n-1; i>=0; i--){
        ult[a[i]] = i;
        der[i] = ult[a[i]+1];
    }
    F0(i,m+1) ult[i] = -1;
    vi pri(m+1,-1);
    F0(i,n){
        if(pri[a[i]] == -1) pri[a[i]] = i;
        ult[a[i]] = i;
    }

    vector<vpi> g(m+1+n*2);

    F0(i,m){
        g[i].pb(mp(m+1+ult[i],1));
        g[i].pb(mp(m+1+n+pri[i],1));
    }
    F0(i,n){
        if(izq[i] != -1) g[m+1+i].pb(mp(m+1+izq[i],0));
        if(der[i] != -1) g[m+1+n+i].pb(mp(m+1+n+der[i],0));
    }
    F0(i,n){
        g[m+1+i].pb(mp(a[i]+1,0));
        g[m+1+n+i].pb(mp(a[i]+1,0));
    }
    vi dist(m+1+n*2);
    vbool vis(m+1+n*2);

    dijkstra(dist,0,vis,g);

    cout << cnt << " " << dist[m] << "\n";

    return 0;
}