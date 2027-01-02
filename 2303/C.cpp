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
        vll a(n+1);
        F1(i,n) cin >> a[i];
        a[0] = a[1];
        vvll dp(n, vll(2));
        F1(i,n-1){
            dp[i][0] = min(dp[i-1][0] + abs(a[i] - a[i+1]), dp[i-1][1] + abs(a[i-1] - a[i+1]));
            if(i > 1) dp[i][1] = min(dp[i-2][1] + abs(a[i-2]-a[i+1]) + abs(a[i+1]-a[i]), dp[i-2][0] + abs(a[i-1]-a[i+1]) + abs(a[i+1]-a[i]));
            else dp[i][1] = abs(a[i+1]-a[i]);
        }

        cout << min(dp[n-1][0],dp[n-1][1]) << "\n";
    }
}