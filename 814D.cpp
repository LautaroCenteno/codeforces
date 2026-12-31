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
    vector<pair<int,pi>> a;
    F0(i,n){
        int x,y,r; cin >> x >> y >> r;
        pair<int,pi> p = mp(r,mp(x,y));
        a.pb(p);
    }
    sort(a.rbegin(),a.rend());
    vi x(n);
    vi y(n);
    vi r(n);
    F0(i,n){
        x[i] = a[i].S.F;
        y[i] = a[i].S.S;
        r[i] = a[i].F;
    }
    vvi sub(n);
    F0(i,n){
        F0(j,n){
            if(i == j) continue;
            complex<long double> p1 = {(long double) x[i],(long double) y[i]};
            complex<long double> p2 = {(long double) x[j],(long double) y[j]};
            if(abs(p1-p2) < r[i] && r[j] < r[i]) sub[i].pb(j);
        }
    }
    /*
    F0(i,n){
        cout << "i = " << i << ":";
        F0(j,sub[i].size()) cout << sub[i][j] << " ";
        cout << "\n";
    }
    */
    
    vi c1(n,1);
    vi c2(n,1);
    ll s1 = 0;
    ll s2 = 0;
    F0(i,n){
        //cout << "i = " << i << ":";
        if(s1+(c1[i]*pow(r[i],2))+s2 >= s2+(c2[i]*pow(r[i],2))+s1){
            s1 += c1[i]*pow(r[i],2);
            F0(j,sub[i].size()) c1[sub[i][j]] *= -1;
            //cout << "C1" << "\n";
        }
        else{
            s2 += c2[i]*pow(r[i],2);
            F0(j,sub[i].size()) c2[sub[i][j]] *= -1;
            //cout << "C1" << "\n";
        }
    }
    ll s = s1 + s2;
    const double PI = acos(-1.0);

    cout << fixed << setprecision(9) << s*PI << '\n';

    return 0;
}