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

bool check(int mid, int c, int r, int res_r) {
    ll a1 = mid*res_r;
    ll a2 = mid*(r-res_r);
    ll a3 = (c-mid)*res_r;
    ll a4 = (c-mid)*(r-res_r);
    bool a_dist = a1 != a2 && a1 != a3 && a1 != a4 && a2 != a3 && a2 != a4 && a3 != a4;
    return a_dist && mid != 0 && mid != c && c-mid != mid && mid != r - res_r && mid != res_r;
}

int main() {
    int r,c; cin >> r >> c;
    int res_r = r-1;
    if(res_r == 1){
        cout << "*" << "\n";
        return 0;
    }

    int l = 0;
    int ri = c;

    while (ri - l > 1) {
        ll mid = l + (ri - l) / 2;
        if (check(mid,c,r,res_r)) ri = mid;
        else l = mid;
    }
    if(check(ri,c,r,res_r)){
        cout << res_r << " " << ri << "\n";
    } else cout << "*" << "\n";
}