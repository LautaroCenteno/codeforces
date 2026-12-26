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
        int n,l,r; cin >> n >> l >> r;
        vi a(n);
        F0(i,n) cin >> a[i];
        sort(a.begin(),a.end());
        int i = 0; int j = n-1;
        int s = a[i] + a[j];
        int res = 0;
        while(i+1<=j){
            if(s >= l && s <= r){
                int m = 2;
                while(a[i] == a[i+1] && i+1<j){
                    i++;
                    m++;
                }
                while(a[j] == a[j-1] && i+1<j){
                    j--;
                    m++;
                }
                ll v = m*(m-1)/2;
                res += v;
            } 
            if(s < l) i++;
            if(s > r) j--;
            s = a[i] + a[j];
        }
        cout << res << "\n";
    }

    return 0;
}