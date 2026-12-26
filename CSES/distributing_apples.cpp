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
 
ll M = 1e9 + 7;
ll MAXN = 3*1e6;
 
ll power(ll x, ll n){
    if(n == 0) return 1%M;
    ll u = power(x,n/2);
    u = (u*u)%M;
    if(n%2 == 1) u = (u*x)%M;
    return u;
}
 
ll factorial(ll n){
    ll res = 1;
    for(ll i = 2; i <= n; i++) res = (res*i) % M;
    return res;
}
 
void precalc(vll& fact, vll& inv_fact){
    fact[0] = 1;
    F1(i,MAXN) fact[i] = (fact[i-1]*i)%M;
    inv_fact[MAXN] = power(factorial(MAXN),M-2);
    for(int i = MAXN-1; i >= 0; i--) inv_fact[i] = (inv_fact[i+1]*(i+1))%M;
    return;
}
 
int main() {
    vll fact(MAXN+1);
    vll inv_fact(MAXN+1);
    precalc(fact,inv_fact);
    
    int n,m; cin >> n >> m;
    ll res = fact[(n-1)+m];
    res = (res*inv_fact[n-1])%M;
    res = (res*inv_fact[m])%M;
    cout << res << "\n";
 
    return 0;
}