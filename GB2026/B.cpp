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



int main() {
    int t; cin >> t;
    while(t--){
        ll n,m; cin >> n >> m;
        ll x,y; cin >> x >> y;
        string res = "Alice";
        if(x == 1 || x == n || y == m || y == 1){
            cout << res << "\n";
            continue;
        }
        if(n*m < 9){
            cout << res << "\n";
            continue;
        }
        ll p = n*m-5;
        if(p%2 == 0){
            cout << "Bob" << "\n";
            continue;
        }
        else{
            cout << res << "\n";
            continue; 
        }
    }

    return 0;
}