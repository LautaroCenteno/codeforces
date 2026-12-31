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

int n;
const int INF = 1e9;
vector<vector<int>> capacity;
vector<vector<int>> adj;

bool prime(int n){
    if(n<2) return false;
    for(int x = 2; x*x <= n; x++){
        if(n%x == 0) return false;
    }
    return true;
}

int bfs(int s, int t, vector<int>& parent) {
    fill(parent.begin(), parent.end(), -1);
    parent[s] = -2;
    queue<pair<int, int>> q;
    q.push({s, INF});

    while (!q.empty()) {
        int cur = q.front().first;
        int flow = q.front().second;
        q.pop();

        for (int next : adj[cur]) {
            if (parent[next] == -1 && capacity[cur][next]) {
                parent[next] = cur;
                int new_flow = min(flow, capacity[cur][next]);
                if (next == t)
                    return new_flow;
                q.push({next, new_flow});
            }
        }
    }

    return 0;
}

int maxflow(int s, int t) {
    int flow = 0;
    vector<int> parent(n);
    int new_flow;

    while (new_flow = bfs(s, t, parent)) {
        flow += new_flow;
        int cur = t;
        while (cur != s) {
            int prev = parent[cur];
            capacity[prev][cur] -= new_flow;
            capacity[cur][prev] += new_flow;
            cur = prev;
        }
    }

    return flow;
}

int main() {
    int N,h,m; cin >> N >> h >> m;
    vi l(m); vi r(m); vi x(m); vi c(m);
    F0(i,m) cin >> l[i] >> r[i] >> x[i] >> c[i];
    n = N*(h+1)+m+2;
    capacity.assign(n, vi(n,0));
    adj.assign(n,vi());

    int mval = h*h;
    vi val(h);
    REP(i,0,h-1) val[i] = mval - i*i;

    int t = 1+N*(h+1);

    for(int i = 1; i < t; i += h+1){
        adj[0].pb(i);
        adj[i].pb(0);
        capacity[0][i] = INF;
        F0(j,h){
            adj[i+j].pb(i+j+1);
            adj[i+j+1].pb(i+j);
            capacity[i+j][i+j+1] = val[j];
        }
        adj[i+h].pb(n-1);
        adj[n-1].pb(i+h);
        capacity[i+h][n-1] = 0;
    }
    
    F0(i,m){
        REP(j,l[i],r[i]){
            if(x[i] < h){
                adj[1+(j-1)*(h+1)+x[i]+1].pb(t+i);
                adj[t+i].pb(1+(j-1)*(h+1)+x[i]+1);
                capacity[1+(j-1)*(h+1)+x[i]+1][t+i] = INF;
            }
        }
        adj[t+i].pb(n-1);
        adj[n-1].pb(t+i);
        capacity[t+i][n-1] = c[i];
    }
    
    cout << h*h*N-maxflow(0,n-1) << "\n";
    
    return 0;
}