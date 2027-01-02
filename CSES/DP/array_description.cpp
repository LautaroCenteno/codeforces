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

ll MOD = 1e9 + 7;
int INF = 1e8;

int main() {
    int n,m; cin >> n >> m;
    vll a(n); F0(i,n) cin >> a[i];
    vvll dp(n, vll(m+1));
    if(a[0] == 0) F1(i,m) dp[0][i] = 1;
    else dp[0][a[0]] = 1;
    F1(i,n-1){
        if(a[i] == 0){
            dp[i][1] = dp[i-1][2] + dp[i-1][1];
            dp[i][m] = dp[i-1][m-1] + dp[i-1][m];
            REP(j,2,m-1) dp[i][j] = (dp[i-1][j-1] + dp[i-1][j] + dp[i-1][j+1])%MOD;
        }
        else{
            if(a[i] == 1) dp[i][a[i]] = dp[i-1][1] + dp[i-1][2];
            else if (a[i] == m) dp[i][a[i]] = dp[i-1][m-1] + dp[i-1][m];
            else dp[i][a[i]] = (dp[i-1][a[i]-1] + dp[i-1][a[i]] + dp[i-1][a[i]+1])%MOD;
        }
    }
    ll res = 0;
    F0(i,m+1){
        res = (res + dp[n-1][i])%MOD;
    } 
    cout << res << "\n";
}