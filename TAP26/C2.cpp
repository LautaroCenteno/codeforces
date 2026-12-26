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

ll mINF = -1e14;
ll INF = 1e14;

ll juega(int i, int j, int skip, vll& a, vll& b, vector<vvll>& dp){
    
}

int main() {
    int n; cin >> n;
    vll a(n+1);
    vll b(n+1);
    F1(i,n) cin >> a[i];
    F1(i,n) cin >> b[i];
    vector<vvll> dp(n+1, vvll(2, vll(3)));
    F0(i,n+1) dp[i][0][0] = mINF;
    F0(i,n+1) dp[i][1][0] = INF;
    F0(i,n+1) dp[i][0][1] = mINF;
    F0(i,n+1) dp[i][1][1] = INF;
    F0(i,n+1) dp[i][0][2] = a[i];
    F0(i,n+1) dp[i][1][2] = b[i];

    cout << dp[0][0] << "\n";

    return 0;
}