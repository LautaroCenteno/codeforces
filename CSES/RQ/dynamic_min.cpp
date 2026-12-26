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

int n;
ll MAX = 1e10;
vll tree;

long long f(int node, int node_low, int node_high, int query_low, int query_high) { // O(log(N)) ?
  if(query_low <= node_low && node_high <= query_high) {
    return tree[node];
  }
  if(node_high < query_low || query_high < node_low) {
    return MAX;
  }
  int last_in_left = (node_low + node_high) / 2;
  return min(f(2*node, node_low, last_in_left, query_low, query_high), f(2*node+1, last_in_left + 1, node_high, query_low, query_high));
}

void change(int node, int node_low, int node_high, int query_low, int query_high, ll v) { // recursive
  if(query_low <= node_low && node_high <= query_high) {
    // I am a leaf
    tree[node] = v;
    return;
  }
  if(node_high < query_low || query_high < node_low) {
    return;
  }
  int last_in_left = (node_low + node_high) / 2;
  change(2*node, node_low, last_in_left, query_low, query_high, v);
  change(2*node+1, last_in_left + 1, node_high, query_low, query_high, v);
  tree[node] = min(tree[2*node],tree[2*node+1]);
}

int main() {
    int q; cin >> n >> q;
    vll v(n);
    F0(i,n) cin >> v[i];
    while(__builtin_popcount(n) != 1){
        v.pb(MAX);
        n++;
    }
    tree.resize(n*2);
    F0(i,n) tree[i+n] = v[i];
    for(int i = n-1; i >= 1; i--){
        tree[i] = min(tree[2*i],tree[2*i+1]);
    }
    while(q--){
        int t; cin >> t;
        if(t == 1){
            int k; ll u; cin >> k >> u;
            k--;
            change(1,0,n-1,k,k,u);
        } else{
            int a,b; cin >> a >> b;
            a--; b--;
            cout << f(1,0,n-1,a,b) << "\n";
        }
    }
    return 0;
}