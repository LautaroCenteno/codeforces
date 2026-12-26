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
        int n; cin >> n;
        vi a(n);
        F0(i,n) cin >> a[i];
        vi l(n-4);
        REP(i,0,n-5){
            l[i] = a[i] + a[i+2] - a[i+4];
        }
        vi sl = l;
        sort(sl.begin(), sl.end());
        int act = sl[0];
        ll cnt = 0;
        ll res = 0;
        F0(i,sl.size()){
            if(sl[i] == act) cnt++;
            else{
                res += (cnt*(cnt-1))/2;
                cnt = 1;
                act = sl[i];
            }
        }
        res += (cnt*(cnt-1))/2;
        F0(i,l.size()){
            if(i+2 < l.size() && l[i] == l[i+2]) res--;
            if(i+4 < l.size() && l[i] == l[i+4]) res--;
        }
        cout << res << "\n";
    }
    return 0;
}