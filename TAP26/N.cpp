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

ll MOD = 998244353;

ll power(ll x, ll n){
    if(n == 0) return 1%MOD;
    ll u = power(x,n/2);
    u = (u*u)%MOD;
    if(n%2 == 1) u = (u*x)%MOD;
    return u;
}

ll factorial(ll x, ll n){
    ll res = x;
    for(ll i = 2; i <= n; i++) res = (res*i) % MOD;
    return res;
}

int main() {
    ll N,K,A; cin >> N >> K >> A;
    ll res = 1;
    if(N==1){
        if(K==0) cout << A << "\n";
        else cout << 0 << "\n";
    }
    else if(K <= N-2){
        res = (res*power(A,2))%MOD;
        res = factorial(res,N-2);
        res = (res*power(A-1,N-2-K))%MOD;
        res = (res * power(factorial(1,K), MOD-2)) % MOD;
        res = (res * power(factorial(1,N-2-K), MOD-2)) % MOD;
        cout << res << "\n";
    }else{
        cout << 0 << "\n";
    }
    return 0;
}