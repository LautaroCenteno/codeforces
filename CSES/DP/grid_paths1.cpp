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
    int n; cin >> n;
    vector<string> g(n);
    F0(i,n) cin >> g[i];
    vvi dp(n, vi(n));
    bool tf = false;
    bool tc = false;
    F0(i,n){
        if(g[0][i] == '*') tc = true;
        dp[0][i] = tc ? 0 : 1;
    }
    F0(i,n){
        if(g[i][0] == '*') tf = true;
        dp[i][0] = tf ? 0 : 1;
    }
    F1(i,n-1){
        F1(j,n-1){
            if(g[i][j] != '*') dp[i][j] = dp[i][j-1] + dp[i-1][j];
            if(dp[i][j] >= MOD) dp[i][j] -= MOD;
        }
    }
    cout << dp[n-1][n-1] << "\n";
    
}