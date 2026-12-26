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
ll INF = 1e8;

int main() {
    ll n,x; cin >> n >> x;
    vll c(n); F0(i,n) cin >> c[i];
    vll dp(x+1,0);
    dp[0] = 1;
    F0(j,n){
        F1(i,x){
            if(i - c[j] >= 0){
                dp[i] = (dp[i] + dp[i-c[j]]);
                if(dp[i] >= MOD) dp[i] -= MOD;
            } 
        }
    }
    cout << dp[x] << "\n";
}