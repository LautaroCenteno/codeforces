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
#define DBG(x) cerr << #x << " = " << (x) << "\n";
#define DBGY(x) cerr << #x << " = " << (x) << " , ";
#define RAYA cerr << " =============== " << "\n";

ll m = 1e9 + 7;

ll modpow(ll x, ll n, ll m){
    if(n==0) return 1%m;
    ll u = modpow(x,n/2,m);
    u = (u*u)%m;
    if(n%2 == 1) u = (u*x)%m;
    return u;
}

ll factors(ll n){
    ll f = 1;
    for(ll i = 2; i*i <= n; i++){
        ll k = 0;
        while(n%i == 0){
            k++;
            n /= i;
        }
        int p = 1;
        int q = i;
        F1(i,k){
            if(p + q >= m) p = (p+q)%m;
            else p = p + q;
            if(q*i >= m) q = (q*i)%m;
            else q = q*(i+1);
        }
        if(f*p >= m) f = (f*p)%m;
        else f = f*p;
    }
    if(n > 1){
        int p = 1;
        int q = n;
        if(f*(p+q) >= m) f = f*(p+q)%m;
        else f = f*(p+q);
    }
    return f;
}


int main() {
    ll n; cin >> n;
    ll res = 0;
    F1(i,n){
        int v = factors(i);
        if(res + v >= m) res = (res + v)%m;
        else res = res + v;
    }
    cout << res << "\n";
    return 0;
}