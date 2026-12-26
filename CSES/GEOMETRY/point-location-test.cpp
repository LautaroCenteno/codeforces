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
#define DBG(x) cerr << #x << " = " << (x) << "\n";
#define DBGY(x) cerr << #x << " = " << (x) << " , ";
#define RAYA cerr << " =============== " << "\n";

int main() {
    int t; cin >> t;
    while(t--){
        ll x1,y1,x2,y2,x3,y3; cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;
        complex<long long> p1 = {x1,y1};
        complex<long long> p2 = {x2,y2};
        complex<long long> p3 = {x3,y3};
        ll res = (p3-p1).real()*(p3-p2).imag() - (p3-p2).real()*(p3-p1).imag();
        if(res > 0) cout << "LEFT\n";
        if(res == 0) cout << "TOUCH\n";
        if(res < 0) cout << "RIGHT\n";
    }
    return 0;
}