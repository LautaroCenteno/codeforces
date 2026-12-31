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

ll merge(int l, int m, int r, vi& a, vi& w, vector<pair<long double,int>>& ord1){
    vi v;
    int i = 0;
    int j = l;
    int k = m+1;
    ll acc = 0;
    REP(x,j,m) acc += 1LL*w[ord1[a[x]].S];
    ll res = 0;
    while(j <= m && k <= r){
        if(a[j] < a[k]){
            v.pb(a[j]);
            acc -= 1LL*w[ord1[a[j]].S];
            j++;
        } 
        else{
            v.pb(a[k]);
            res += acc * (1LL*w[ord1[a[k]].S]);
            k++;
        }
        i++;
    }
    while(j <= m){
        v.pb(a[j]);
        j++;
        i++;
    }
    while(k <= r){
        v.pb(a[k]);
        i++;
        k++;
    }
    F0(x,v.size()) a[l+x] = v[x];
    return res;
}

ll mergesort(int l, int r, vi& a, vi& w, vector<pair<long double,int>>& ord1){
    if(l >= r) return 0;
    int m = (r+l)/2;
    ll res = 0;
    res += mergesort(l,m,a,w,ord1);
    res += mergesort(m+1,r,a,w,ord1);
    res += merge(l,m,r,a,w,ord1);
    return res;
}

int main() {
    int n,d; cin >> n >> d;
    vector<complex<long double>> v(n+1);
    vi w(n+1);
    F1(i,n){
        long double x,y; int we; cin >> x >> y >> we;
        complex<long double> p = {x,y};
        v[i] = p;
        w[i] = we;
    }
    vector<pair<long double,int>> ord0;
    F1(i,n){
        ord0.pb(mp(arg(v[i]),i));
    }
    sort(ord0.begin(),ord0.end());


    vector<complex<long double>> v_inv(n+1);
    F1(i,n) v_inv[i] = {-v[i].real(),v[i].imag()};
    long double mov = -1;
    F1(i,n){
        if(v[i].real() > mov) mov = v[i].real();
    }
    mov += d-mov;
    complex<long double> desp = {mov,0};
    F1(i,n) v_inv[i] = v_inv[i] + desp;
    vector<pair<long double,int>> ord1;
    F1(i,n){
        ord1.pb(mp(arg(v_inv[i]),i));
    }
    sort(ord1.begin(),ord1.end());

    vi pos1(n+1);
    F0(i,n) pos1[ord1[i].S] = i;
    vi renom(n);
    F0(i,n) renom[i] = pos1[ord0[i].S];
    ll res = mergesort(0,n-1,renom,w,ord1);
    cout << res << "\n";
    return 0;
}