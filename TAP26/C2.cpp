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
vi a;
vi b;

int solve(int i, int p, int t, int q, vector<vector<vvi>>& dp, vector<vector<vector<vbool>>>& visited){
    if(visited[i][p][t][q]) return dp[i][p][t][q];
    if(p == 0){
        int res = MIN;
        if(!q) res = max(res, solve(i,1,t+1,0,dp,visited));
        res = max(res, solve(i+1,1,0,0,dp,visited));
        res = max(res, solve(i+1,0,0,1,dp,visited));
        dp[i][p][t][q] = res;
        visited[i][p][t][q] = true;
        return dp[i][p][t][q];
    }
    if(p == 1){
        int res = MAX;
        if(!q) res = min(res, solve(i,0,t+1,0,dp,visited));
        res = min(res, solve(i+1,0,0,0,dp,visited));
        res = min(res, solve(i+1,1,0,1,dp,visited));
        dp[i][p][t][q] = res;
        visited[i][p][t][q] = true;
        return dp[i][p][t][q];
    }
    return 0;
}

int main() {
    cin >> n;
    a.assign(n+1,0);
    b.assign(n+1,0);
    F1(i,n) cin >> a[i];
    F1(i,n) cin >> b[i];
    vector<vector<vvi>> dp(n+1, vector<vvi>(2, vvi(3, vi(2))));
    vector<vector<vector<vbool>>> visited(n+1, vector<vector<vbool>>(2, vector<vbool>(3, vbool(2))));
    dp[n][0][0][0] = b[n];
    dp[n][0][0][1] = MIN;
    visited[n][0][0][0] = true;
    visited[n][0][0][1] = true;
    dp[n][1][0][0] = a[n];
    dp[n][1][0][1] = MAX;
    visited[n][1][0][0] = true;
    visited[n][1][0][1] = true;
    F0(i,n+1){ dp[i][0][2][0] = b[i]; dp[i][0][2][1] = b[i];  visited[i][0][2][0] = true; visited[i][0][2][1] = true;}
    F0(i,n+1){ dp[i][1][2][0] = a[i]; dp[i][1][2][1] = a[i]; visited[i][1][2][0] = true; visited[i][1][2][1] = true;}

    cout << solve(0,0,0,0,dp,visited) << "\n";
}