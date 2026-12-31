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

ll gcd(ll a, ll b){
    if(b==0) return a;
    return gcd(b,a%b);
}

ll factorial(ll n){
    if(n <= 1) return 1;
    return n*factorial(n-1);
}

int main() {
    ll n; cin >> n;
    if(n<=3){
        cout << factorial(n) << "\n";
        return 0;
    }
    if(n&2 != 0){
        cout << n*(n-1)*(n-2) << "\n";
        return 0;
    }
    ll res = 0;
    for(ll i = n; i >= n-50; i--){
        for(ll j = n; j >= n-50; j--){
            for(ll k = n; k >= n-50; k--){
                if(gcd(i,j) == 1 && gcd(i,k) == 1 && gcd(j,k) == 1) res = max(res, i*j*k);
            }
        }
    }
    cout << res << "\n";

    return 0;
}