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

ll MOD = 1e9 + 7;

ll modpow(ll x, ll n, ll m){
    if(n==0) return 1%m;
    ll u = modpow(x,n/2,m);
    u = (u*u)%m;
    if(n%2 == 1) u = (u*x)%m;
    return u;
}

vll factors(ll n){
    vll f;
    for(ll i = 2; i*i <= n; i++){
        while(n%i == 0){
            f.pb(i);
            n /= i;
        }
    }
    if(n > 1) f.pb(n);
    return f;
}


int main() {
    ll n; cin >> n;
    while(n--){
        ll x; cin >> x;
        vll f = factors(x);
        ll res = 1;
        if(x == 1){ cout << 1 << "\n"; continue; }
        ll ultimo = f[0];
        ll cnt = 1;
        F1(i,f.size()-1){
            if(f[i] == ultimo) cnt++;
            else{
                res *= cnt+1;
                ultimo = f[i];
                cnt = 1;
            }
        }
        res *= cnt+1;
        cout << res << "\n";
    }
    return 0;
}