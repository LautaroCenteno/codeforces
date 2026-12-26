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

const int MAXN = 2e5 + 5;

int main() {
    string s; cin >> s;
    int n = s.size();
    bitset<MAXN> a;
    F0(i,n){
        if(s[i] == '0') a[i] = 0;
        else a[i] = 1;
    }
    int l = a.count();
    int n_l = n-l;
    vbool d(n);
    F0(i,n){
        if(i%2 == 0) d[i] = a[i];
        else d[i] = ~a[i];
    }

    vpi dias(n+1);
    dias[0] = mp(l,n_l);
    F1(i,n){
        int unos = d[i-1] ? dias[i-1].S + 1 : dias[i-1].S-1;
        int ceros = d[i-1] ? dias[i-1].F - 1 : dias[i-1].F+1;
        dias[i] = mp(unos,ceros);
    }
    
    int l_max = -1;
    int l_min = 1e9;
    F1(i,n){
        if(dias[i].F > l_max) l_max = dias[i].F;
        if(dias[i].F < l_min) l_min = dias[i].F;
    }
    cout << l_min << " " << l_max << "\n";
}