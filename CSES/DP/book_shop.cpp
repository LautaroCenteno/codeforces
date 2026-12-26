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
    int n,x; cin >> n >> x;
    vi h(n);
    F0(i,n) cin >> h[i];
    vi s(n);
    F0(i,n) cin >> s[i];
    vi dp(x+1);
    F0(j,n){
        F0(i,x){
            if(i + h[j] <= x){
                dp[i] = max(dp[i], dp[i + h[j]] + s[j]);
            }
        }
    }
    int res = 0;
    F0(i,x+1){
        if(dp[i] > res) res = dp[i];
    }
    cout << res << "\n";
    
}