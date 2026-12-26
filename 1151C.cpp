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

ll M = 1000000007;

ll modpow(ll x, ll n, ll m){
    if(n==0) return 1%m;
    ll u = modpow(x,n/2,m);
    u = (u*u)%m;
    if(n%2 == 1) u = (u*x)%m;
    return u;
}

int main() {
    int l,r; cin >> l >> r;
    vll b(61);
    b[0] = -1;
    b[1] = 1;
    REP(i,2,60) b[i] = (i * 2) % M;
    ll pb = -1;
    ll pc = -1;
    F0(i,61){
        if(power(2,i,M) > r) pc = i;
    }
    F0(i,61){
        if(power(2,i,M) > l) pb = i;
    }

    return 0;
}