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
    int n,d; cin >> n >> d;
    vector<double>() x(n);
    vector<double> y(n);
    vi w(n);
    F0(i,n){
        cin >> x[i] >> y[i] >> w[i];
    }
    vector<double> cam1(n);
    vi cam2(n);
    F0(i,n){
        cam1[i] = atan(y[i]/x[i]);
        cam2[i] = atan(y[i]/(d-x[i]));
    }
    sort(cam1.begin(),cam1.end());
    sort(cam2.begin(),cam2.end());


    return 0;
}