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
 
void buildSparseTable(const vll& a, vector<vector<ll>>& sparse) {
    // caso base: intervalos de largo 1
    for (int i = 0; i < a.size(); i++) {  //O(n)
        sparse[i][0] = a[i];
    }
 
    // O(nlogn)
    for(int j = 1; (1<<j) <= a.size(); j++){ // O(logn)
        int pot = 1 << j; //2^j
        for(int i = 0; i + pot -1 < a.size(); i++){ //O(n)
            sparse[i][j] = min(sparse[i][j-1], sparse[i + pot/2][j-1]);
        }
    }
}
 
int getMin(const vector<vector<ll>>& sparse, int l, int r) {
    int length = r - l + 1;
    int k = log2(length);
    return min(sparse[l][k], sparse[r - (1 << k) + 1][k]);
}
 
int main() {
    int n,q; cin >> n >> q;
    vll v(n+1);
    F1(i,n) cin >> v[i];
    vvll sparse(v.size(), vll(log2(v.size()) + 1));
    buildSparseTable(v,sparse);
    while(q--){
        int a,b; cin >> a >> b;
        cout << getMin(sparse,a,b) << "\n";
    }
    return 0;
}