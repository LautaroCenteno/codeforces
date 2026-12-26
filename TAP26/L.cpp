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
    vi a(n);
    F0(i,n) cin >> a[i];
    vi index(n);
    vpi s(n, {0,0});
    F0(i,n) s[i].F = a[i];
    F0(i,n) s[i].S = i;
    sort(s.begin(), s.end());
    
    int c = 0;
    F0(i,n){
        while(i + 1 < n && s[i].F == s[i+1].F){
            s[i].F = c;
            s[i+1].F = c;
            i++;
        }
        s[i].F = c;
        c++;
    } 
    F0(i,n){
        int ind = s[i].S;
        int val = s[i].F;
        a[ind] = val;
    }

    m = s[n-1].F+1;
    int sobres = 0;
    
    vi pri(m,-1);
    vi ult(m,-1);
    F0(i,n){
        if(pri[a[i]] == -1) pri[a[i]] = i;
    }

    F0(i,n){
        ult[a[i]] = i;
    }
    /*
    F0(i,m) cout << pri[i] << " ";
    cout << "\n";
    F0(i,m) cout << ult[i] << " ";
    cout << "\n";
    */

    vi izq(m,-1);
    vi der(m,-1);

    F0(i,m-1){
        if(pri[i] < ult[i+1]) der[i] = i+1;
    }
    F0(i,m-1){
        if(ult[i] > pri[i+1]) izq[i] = i+1;
    }
    /*
    F0(i,m) cout << izq[i] << " ";
    cout << "\n";
    F0(i,m) cout << der[i] << " ";
    cout << "\n";
    */

    //0 a M-1 izquierda
    //M a 2M-1 derecha
    //2M a 3M estado
    vector<vpi> g(3*m+1);
    vi dist(3*m+1);
    vbool visited(3*m+1);
    
    //Cada estado a su respectivo en el sobre y vice versa
    F0(i,m){
        g[2*m+i].pb({i,1});
        g[2*m+i].pb({m+i,1});
        g[i].pb({2*m+i,0});
        g[m+i].pb({2*m+i,0});
    }
    //Cada pos del sobre a su siguiente
    F0(i,m){
        if(i == m-1) g[i].pb({3*m,0});
        else if(izq[i] != -1) g[i].pb({izq[i],0});
    }
    F0(i,m){
        if(i == m-1) g[m+i].pb({3*m,0});
        else if(der[i] != -1) g[m+i].pb({m + der[i],0});
    }

    dijkstra(dist, 2*m, visited, g);

    sobres = dist[3*m];
    
    cout << m << " " << sobres << "\n";
    return 0;
}