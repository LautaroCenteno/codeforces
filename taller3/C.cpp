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

int main() {
    int n; cin >> n;
    vector<vpll> g(n+1);
    vpll cords(n+1);
    F1(i,n){
        ll x,y; cin >> x >> y;
        pll p = make_pair(x,y);
        cords[i] = p;
    }
    vpll c(n+1);
    F1(i,n){
        ll ci; cin >> ci;
        c[i] = {ci,i};
    }
    c[0] = {INF,INF};
    vpll c_sort = c;
    sort(c_sort.begin(),c_sort.end());
    vll k(n+1);
    F1(i,n){
        cin >> k[i];
    }
    ll r = c_sort[0].S;
    ll wr = c_sort[0].F;
    g[0].pb({r,wr});
    vll key(n+1, INF);
    vll pi(n+1, -1);
    priority_queue<pll, vpll, greater<pll>> q;
    pi[r] = 0;
    key[r] = wr;
    q.push({key[r],r});
    vbool visited(n+1);

    while(!q.empty()){
        //cout << "while" << "\n";
        int u = q.top().S; q.pop();
        //cout << "u:" << u << "\n";
        if(visited[u]) continue;
        visited[u] = true;
        F1(i,n){
            //cout << "for:" << i << "\n";
            
            ll v_cable = (k[u]+k[i])*(abs(cords[u].F - cords[i].F) + abs(cords[u].S - cords[i].S));
            //cout << "v_cable:" << v_cable << "\n";
            //cout << "c:" << c[i].F << "\n";
            if(!visited[i] && c[i].F < v_cable && v_cable < key[i]){
                //cout << "primer if" << "\n";
                pi[i] = 0;
                key[i] = c[i].F;
                q.push({key[i],i});
            }
            else if(!visited[i] && v_cable < key[i]){
                //cout << "segundo if" << "\n";
                pi[i] = u;
                key[i] = v_cable;
                q.push({key[i],i});
            }
        }
    }
    ll costo = 0;
    F1(i,n){
        costo += key[i];
    }
    cout << costo << "\n";
    ll cant_router = 0;
    F1(i,n){
        if(pi[i] == 0) cant_router++;
    }
    cout << cant_router << "\n";
    F1(i,n){
        if(pi[i] == 0) cout << i << " ";
    }
    cout << "\n";
    ll cant_conex = 0;
    F1(i,n){
        if(pi[i] != 0 && pi[i] != -1) cant_conex++;
    }
    cout << cant_conex << "\n";
    F1(i,n){
        if(pi[i] != 0 && pi[i] != -1) cout << pi[i] << " " << i << "\n";
    }

    return 0;
}