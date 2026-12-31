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

int n,k;

int solve(vi& a, int b){
    if(b < 0) return 0;
    int bit = 1 << b;
    vi ceros,unos;
    F0(i,a.size()){
        if(a[i] & bit) unos.pb(a[i]);
        else ceros.pb(a[i]);
    }
    if(ceros.size() < k && unos.size() < k) return bit | solve(a,b-1);

    int res = 1 << 20;
    if(ceros.size() >= k) res = min(res, solve(ceros,b-1));
    if(unos.size() >= k) res = min(res, solve(unos,b-1));

    return res;
}

int main() {
    int t; cin >> t;
    while(t--){
        cin >> n >> k;
        vi a(n);
        F0(i,n) cin >> a[i];
        cout << solve(a,19) << "\n";
    }
    return 0;
}