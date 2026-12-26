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
#define RAYA cerr << " =============== " << "\n";

ll cross(complex<ll> p1, complex<ll> p2){
    return p1.real()*p2.imag() - p2.real()*p1.imag();
}

int main() {
    int n; cin >> n;
    vector<complex<ll>> v;
    F0(i,n){
        int x,y; cin >> x >> y;
        complex<ll> p = {x,y};
        v.pb(p);
    }
    vector<vbool> visited(n, vbool(n));
    vector<pair<complex<ll>,complex<ll>>> lineas;
    F0(i,n){
        F0(j,n){
            if(j == i) continue;
            if(visited[i][j]) continue;
            F0(a,n){
                F0(b,n){
                    if(cross((v[a]-v[i]),(v[a]-v[j])) == 0 && cross((v[b]-v[i]),(v[b]-v[j])) == 0){
                    visited[i][a] = true;
                    visited[j][a] = true;
                    visited[a][i] = true;
                    visited[a][j] = true;
                    visited[i][b] = true;
                    visited[j][b] = true;
                    visited[b][i] = true;
                    visited[b][j] = true;
                    visited[a][b] = true;
                    visited[b][a] = true;
                }
                }
            }
            pair<complex<ll>,complex<ll>> l = mp(v[i],v[j]);
            lineas.pb(l);
            visited[i][j] = true;
            visited[j][i] = true;
        }
        
    }
    ll res = 0;
    F0(i,lineas.size()){
        F0(j,lineas.size()){
            if(i == j) continue;
            complex<ll> p1 = lineas[i].S-lineas[i].F;
            complex<ll> p2 = lineas[j].S-lineas[j].F;
            if(cross(p1,p2) != 0){ res++; }
        }
    }
    cout << res/2 << "\n";
}