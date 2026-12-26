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
    int n; cin >> n;
    vi r(n); F0(i,n) cin >> r[i];
    F0(i,n){
        if(r[i] == 0) continue;
        else if(r[i] == 2) r[i] = 1;
        else if(r[i] == 4) r[i] = 2;
        else if(r[i] == 6) r[i] = 3;
        else if(r[i] == 8) r[i] = 4;
        else if(r[i] == 1) r[i] = 5;
        else if(r[i] == 3) r[i] = 6;
        else if(r[i] == 5) r[i] = 7;
        else if(r[i] == 7) r[i] = 8;
    }
    F0(i,n) cout << r[i] << " ";
    cout << "\n";
}