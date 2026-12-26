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

ll INF = 1e15;

vector<vector<ll>> floyd(int n, vector<vector<ll>>& g){
    vector<vector<ll>> dist(g.size(), vector<ll>(g.size()));
    F1(i,n){
        F1(j,n){
            if(i==j) dist[i][j] = 0;
            else if(g[i][j] < INF) dist[i][j] = g[i][j];
            else dist[i][j] = INF;
        }
    }

    F1(k, n){
        F1(i,n){
            if(dist[i][k] == INF) continue;
            F1(j,n){
                if(dist[k][j] == INF) continue;
                dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
            }
        }
    }

    return dist;
}

int main() {
    int n,k; cin >> n >> k;
    vvll g(k+1, vll(k+1));
    F1(i,k){
        F1(j,k){
            ll s; cin >> s;
            g[i][j] = s;
        }
    }
    vi song(n+1);
    F1(i,n) cin >> song[i];
    song[0] = song[1];
    song.pb(song[n]);
    vvll dist = floyd(k,g);
    ll t = 0;
    F1(i,song.size()-1){
        t += dist[song[i-1]][song[i]];
    }
    ll diff = 0;
    for(int i = 2; i < song.size(); i++){
        ll og = dist[song[i-2]][song[i-1]] + dist[song[i-1]][song[i]];
        ll ac = INF;
        F1(j,k){
            song[song.size()-1] = j;
            ac = min(ac, dist[song[i-2]][j] + dist[j][song[i]]);
            song[song.size()-1] = song[song.size()-2];
        }
        if(abs(og - ac) > diff){
            diff = abs(og - ac);
        }
    }

    cout << t - diff << "\n";
    
}