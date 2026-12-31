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

int n;
int MAX = 1e9+1;
int MIN = -1e9-1;

int solve(int i, int p, int t, vector<vvi>& dp, vector<vector<vbool>>& visited){
    if(visited[i][p][t]) return dp[i][p][t];
    if(p == 0){
        int res = MIN;
        res = max(res, solve(i,1,t+1,dp,visited));
        REP(j,i+1,n) res = max(res, solve(j,1,0,dp,visited));
        dp[i][p][t] = res;
        visited[i][p][t] = true;
        return dp[i][p][t];
    }
    if(p == 1){
        int res = MAX;
        res = min(res, solve(i,0,t+1,dp,visited));
        REP(j,i+1,n) res = min(res, solve(j,0,0,dp,visited));
        dp[i][p][t] = res;
        visited[i][p][t] = true;
        return dp[i][p][t];
    }
    return 0;
}

int main() {
    cin >> n;
    vi a(n+1); F1(i,n) cin >> a[i];
    vi b(n+1); F1(i,n) cin >> b[i];
    vector<vvi> dp(n+1, vvi(2, vi(3)));
    vector<vector<vbool>> visited(n+1, vector<vbool>(2, vbool(3)));
    dp[n][0][0] = b[n];
    visited[n][0][0] = true;
    dp[n][1][0] = a[n];
    visited[n][1][0] = true;
    F0(i,n+1){ dp[i][0][2] = b[i]; visited[i][0][2] = true;}
    F0(i,n+1){ dp[i][1][2] = a[i]; visited[i][1][2] = true;}

    cout << solve(0,0,0,dp,visited) << "\n";
}