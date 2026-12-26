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

ll sum(int k, vll& tree){
    ll s = 0;
    while(k >= 1){
         s += tree[k];
         k -= k & -k;
    }
    return s;
}

void add(int k, ll x, vll& tree){
    while(k <= tree.size()-1){
        tree[k] += x;
        k += k & -k;
    }
}

int main() {
    int n,q; cin >> n >> q;
    vll v(n+1);
    F1(i,n) cin >> v[i];
    vll tree(n+1);
    F1(i,n) add(i,v[i],tree);
    while(q--){
        int t,x,y; cin >> t >> x >> y;
        if(t == 1){
            add(x,y-v[x],tree);
            v[x] = y;
        } else{
            cout << sum(y, tree) - sum(x-1, tree) << "\n";
        }
    }
    return 0;
}