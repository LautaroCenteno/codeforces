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
        int n,k,p; cin >> n >> k >> p;
        vi a(n);
        F0(i,n) cin >> a[i];
        sort(a.begin(), a.end());
        ll res = 0;
        int i = 0;
        while(i < n){
            ll mix = 0;
            bool b = false;
            F0(j,k){
                if(i>=n){
                    b = true;
                    break;
                }
                mix += a[i];
                i++;
            }

            if(mix <= p && !b) res += p;
            else res += mix;

        }
        cout << res << "\n";
    }
}