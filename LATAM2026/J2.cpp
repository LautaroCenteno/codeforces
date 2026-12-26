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

bool check(ll mid, ll c, ll r, ll res_r) {
    ll a1 = mid*res_r;
    ll a2 = mid*(r-res_r);
    ll a3 = (c-mid)*res_r;
    ll a4 = (c-mid)*(r-res_r);
    bool a_dist = a1 != a2 && a1 != a3 && a1 != a4 && a2 != a3 && a2 != a4 && a3 != a4;
    return a_dist && mid != 0 && mid != c && c-mid != mid;
}

int main() {
    ll r,c; cin >> r >> c;
    for(ll i = 1; i <= 1e3; i++){
        for(ll j = 1; j <= 1e3; j++){
            if(i<c && j<r && check(i,c,r,j)){
                cout << j << " " << i << "\n"; 
                return 0;
            }
        }
    }
    cout << "*" << "\n";
}