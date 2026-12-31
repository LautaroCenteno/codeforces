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

vi armar_mesa(int nodo, vbool& visited){
    vi mesa;
    int p = 0;
    queue<int> q;
    q.push(nodo);
    while(!q.empty()){
        int act = q.front();
        q.pop();
        mesa.pb(act);
        visited[act]= true;
        F0(i,adj[act].size()){
            if(p==0){
                if(capacity[act][adj[act][i]] == 0 && !visited[adj[act][i]]){
                    q.push(adj[act][i]);
                    p = 1;
                    break;
                }
            }
            else{
                if(capacity[act][adj[act][i]] == 1 && !visited[adj[act][i]]){
                    q.push(adj[act][i]);
                    p = 0;
                    break;
                }
            }
        }
    }
    return mesa;
}

int main() {
    int N; cin >> N;
    vi a(N+1);
    F1(i,N) cin >> a[i];
    vi pares;
    vi impares;
    F1(i,N){
        if(a[i]%2 == 0) pares.pb(i);
        else impares.pb(i);
    }
    vvi r(N+1);
    F0(i,pares.size()){
        F0(j,impares.size()){
            if(prime(a[pares[i]]+a[impares[j]])){
                r[pares[i]].pb(impares[j]);
            }
        }
    }

    n = N+2;
    capacity.assign(n, vi(n,0));
    adj.assign(n,vi());

    F0(i,pares.size()){
        adj[0].pb(pares[i]);
        adj[pares[i]].pb(0);
        capacity[0][pares[i]] = 2;
    }
    F0(i,pares.size()){
        F0(j,r[pares[i]].size()){
            adj[pares[i]].pb(r[pares[i]][j]);
            adj[r[pares[i]][j]].pb(pares[i]);
            capacity[pares[i]][r[pares[i]][j]] = 1;
        }
    }
    F0(i,impares.size()){
        adj[n-1].pb(impares[i]);
        adj[impares[i]].pb(n-1);
        capacity[impares[i]][n-1] = 2;
    }

    int f = maxflow(0,n-1);
    if(pares.size() != impares.size() || f != N){
        cout << "Impossible" << "\n";
        return 0;
    }

    vbool visited(N+1);
    vvi mesas;
    F0(i,pares.size()){
        if(!visited[pares[i]]){
            vi mesa = armar_mesa(pares[i],visited);
            mesas.pb(mesa);
        }
    }
    

    cout << mesas.size() << "\n";
    F0(i,mesas.size()){
        cout << mesas[i].size() << " ";
        F0(j,mesas[i].size()){
            cout << mesas[i][j] << " ";
        }
        cout << "\n";
    }
    
    return 0;
}