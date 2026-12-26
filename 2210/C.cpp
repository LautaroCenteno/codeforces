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

int c_factor(int n){
    int f = 0;
    for(int i = 2; i*i <= n; i ++){
        while(n%i == 0){
            f++;
            n /= i;
        }
    }
    if(n > 1) f.pb(n);
    return f;
}

int main() {
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vi a(n); vi b(n);
        F0(i,n) cin >> a[i];
        F0(i,n) cin >> b[i];
        vi cf(n);
        int res = 0;
        F0(i,n) cf[i] = c_factor(a[i]);
        int gcd = gcd(a[0],a[1]);
        for(int i = 2; i < n; i++){
            gcd = gcd(gcd,a[i]);
        }
        int c = c_factor(gcd);
        F0(i,n){
            if(cf[i] > c) res++;
        }
        cout << gcd << "\n";
        cout << res << "\n";
    }
    return 0;
}