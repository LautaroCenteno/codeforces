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

ll M = 1e9 + 7;
ll INF = 1e8;

int main() {
    int t; cin >> t;
    vll dp(1e6+1, -1);
    dp[0] = 0;
    dp[1] = 2;
    vll f(1e6 + 1, -1);
    f[0] = 0;
    f[1] = 1;
    vll d(1e6+1, -1);
    d[0] = 0;
    d[1] = 1;
    int i = 2;
    while(t--){
        int n; cin >> n;
        for(; i <= n; i++){
            if(2*f[i-1] >= M) f[i] = (2*f[i-1])%M;
            else f[i] = 2*f[i-1];
            d[i] = d[i-1] + f[i-1]*2;
            dp[i] = dp[i-1]*2 + dp[i-1] + dp[i-1]/2;
        }
        cout << dp[n] << "\n";
    }
    F1(i,6) cout << dp[i] << "\n";
}   