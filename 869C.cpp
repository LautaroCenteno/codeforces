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
    ll a, b, c; cin >> a >> b >> c;
    ll res = 1;
    ll k = 0;
    for(int i = 1; i <= min(a,b); i++){   //cantidad de puentes
        ll q = b;
        int j = i;
        ll s = 1;
        while(j > 0){
            if(q>0) s = (s * q) % 998244353;
            q--;
            j--;
        }
        k = (k + s) % 998244353;
    }
    k = (k+1) % 998244353; //sin puentes
    res = (res*k) % 998244353;
    k = 0;
    for(int i = 1; i <= min(a,c); i++){   //cantidad de multiplicaciones
        ll q = c;
        int j = i;
        ll s = 1;
        while(j > 0){
            if(q>0) s = (s * q) % 998244353;
            q--;
            j--;
        }
        k = (k + s) % 998244353;
    }
    k = (k+1) % 998244353; //sin puentes
    res = (res*k) % 998244353;
    k = 0;
    for(int i = 1; i <= min(b,c); i++){   //cantidad de multiplicaciones
        ll q = c;
        int j = i;
        ll s = 1;
        while(j > 0){
            if(q>0) s = (s * q) % 998244353;
            q--;
            j--;
        }
        k = (k + s) % 998244353;
    }
    k = (k+1) % 998244353; //sin puentes
    res = (res*k) % 998244353;
    k = 0;
    cout << res << "\n";
    return 0;
}