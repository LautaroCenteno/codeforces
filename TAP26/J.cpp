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

bool tap(string& s, int i, int j, int k){
    if(s[i] == 'T' && s[j] == 'A' && s[k] == 'P') return true;
    if(s[i] == 'T' && s[j] == 'P' && s[k] == 'A') return true;
    if(s[i] == 'A' && s[j] == 'T' && s[k] == 'P') return true;
    if(s[i] == 'A' && s[j] == 'P' && s[k] == 'T') return true;
    if(s[i] == 'P' && s[j] == 'T' && s[k] == 'A') return true;
    if(s[i] == 'P' && s[j] == 'A' && s[k] == 'T') return true;
    return false;
}

int main() {
    string s; cin >> s;
    int n = s.size();
    vector<bitset<1000>> dp(n+1);
    F0(i,n+1){
        dp[i][i] = 1;
    }
    for(int i = 0; i < n-2; i++){
        if(tap(s,i,i+1,i+2)) dp[i][i+3] = 1;
    }
    for(int t = 6; t <= n+2; t += 3){
        for(int i = 0; i+t < n+1; i++){
            for(int x = i + 1; x < i+t-1; x += 3){
                /*
                for(int y = x + 1; y < i+t; y += 3){
                    if(tap(s,i,x,y) && dp[i+1][x] && dp[x+1][y] && dp[y+1][i+t]) dp[i][i+t] = true;
                }
                */
                if(dp[i+1][x])
            }
        }
    }
    if(dp[0][n]) cout << "S\n";
    else cout << "N\n";
}