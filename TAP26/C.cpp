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

ll juega(int j, int n, int x, bool skip, ll s, vll& a, vll& b, vvll& dp){
    if(j==0){
        cout << "j==0" << "\n";
        if(dp[x][0] != mINF){
            return dp[x][0];
        } 
        ll valSkip = s;
        if(!skip){
            valSkip = juega(1,n,x,true,s,a,b,dp);
            s = max(s,valSkip);
            skip = true;
        } else{
            valSkip = juega(1,n,x,true,s,a,b,dp);
            s = max(s,valSkip);
        }
        for(int i = x+1; i <= n; i++){
            cout << "i: " << i << "\n";
            ll val = juega(1,n,i,false,a[i],a,b,dp);
            cout << "val: " << val << "\n";
            s = max(s,val);
        }
        dp[x][0] = s;
        return dp[x][0];
    }
    else{
        cout << "i==0" << "\n";
        ll valSkip = s;
        if(!skip){
            valSkip = juega(0,n,x,true,s,a,b,dp);
            s = min(s,valSkip);
            skip = true;
        }
        if(dp[x][1] != INF) return dp[x][1];
        for(int i = x+1; i <= n; i++){
            ll val = juega(0,n,i,false,b[i],a,b,dp);
            s = min(s,val);
        }
        dp[x][1] = s;
        return dp[x][1];
    }
}

int main() {
    int n; cin >> n;
    vll a(n+1);
    vll b(n+1);
    F1(i,n) cin >> a[i];
    F1(i,n) cin >> b[i];
    vvll dp(n+1, vll(2));
    F0(i,n+1) dp[i][0] = mINF;
    F0(i,n+1) dp[i][1] = INF;
    juega(0,n,0,false,0,a,b,dp);
    F0(i,n+1) cout << dp[i][0] << " ";
    cout << "\n";
    F0(i,n+1) cout << dp[i][1] << " ";
    cout << "\n";
    cout << dp[0][0] << "\n";

    return 0;
}