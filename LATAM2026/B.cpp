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
    vector<complex<long double>> v(n+1);
    vi w(n+1);
    F1(i,n){
        int x,y,we; cin >> x >> y >> we;
        complex<long double> p = {x,y};
        v[i] = p;
        w[i] = we;
    }
    vector<pair<long double,complex<long double>>> ord0;
    F1(i,n){
        ord0.pb(mp(arg(v[i]),i));
    }
    sort(ord0.begin(),ord0.end());


    vector<complex<long double>> v_inv(n+1);
    F1(i,n) v_inv[i] = {-v[i].real(),v[i].imag()};
    int mov = -1;
    F1(i,n){
        if(v[i].real() > mov) mov = v[i].real();
    }
    mov += d-mov;
    F1(i,n) v_inv[i].real(v_inv[i]+mov);
    vector<pair<long double,complex<long double>>> ord1;
    F1(i,n){
        ord1.pb(mp(arg(v_inv[i]),i));
    }
    sort(ord1.begin(),ord1.end());

    return 0;
}