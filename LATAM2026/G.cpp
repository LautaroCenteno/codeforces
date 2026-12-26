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
    int n,m; cin >> n >> m;
    vi a(m);
    vi c(n+1,0);
    vi r(n+1,-1);
    F0(i,m) cin >> a[i];
    F0(i,m){
        if(r[a[i]] == -1){
            if(a[i]+1 > n){
                c[1]++;
                r[1] = a[i];
            } else{
                c[a[i]+1]++;
                r[a[i]+1] = a[i];
            }
        }
        else{
            c[r[a[i]]]++;
            r[r[a[i]]] = a[i];
        }
    }
    F1(i,n) cout << c[i] << " ";
    cout << "\n";

}