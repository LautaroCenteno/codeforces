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
    vll a(6);
    F0(i,6) cin >> a[i];
    ll lado = a[1] + a[0] + a[2];
    ll tr0 = 0;
    ll tr2 = 0;
    ll tr4 = 0;
    ll imp = 1;
    F0(i,a[0]){
        tr0 += imp;
        imp += 2;
    }
    imp = 1;
    F0(i,a[2]){
        tr2 += imp;
        imp += 2;
    }
    imp = 1;
    F0(i,a[4]){
        tr4 += imp;
        imp += 2;
    }
    imp = 1;
    ll ta = 0;
    F0(i,lado){
        ta += imp;
        imp += 2;
    }
    ta -= tr0 + tr2 + tr4;
    cout << ta << "\n";
    
    return 0;
}