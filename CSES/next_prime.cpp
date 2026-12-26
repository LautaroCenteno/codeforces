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

ll MOD = 1e9 + 7;

bool prime(ll n){
    if(n<2) return false;
    for(ll x = 2; x*x <= n; x++){
        if(n%x == 0) return false;
    }
    return true;
}

int main() {
    int t; cin >> t;
    while(t--){
        ll n; cin >> n;
        n++;
        F0(i,1e4){
            if(prime(n)){
                cout << n << "\n";
                break;
            }
            n++;
        }
    }

    return 0;
}