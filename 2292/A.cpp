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
        int l,a,b; cin >> l >> a >> b;
        vi va(l);
        vi vb(l);
        int ia = 0;
        while(va[ia] == 0){
            va[ia] = 1;
            ia += a;
            ia = ia % l;
        }
        int ib = 0;
        while(vb[ib] == 0){
            vb[ib] = 1;
            ib += b;
            ib = ib % l;
        }
        int res = 0;
        F0(i,l){
            if(va[i] == 1 && vb[i] == 1) res++;
        }
        cout << res << "\n";
    }
}