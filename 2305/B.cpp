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
        int n,m; cin >> n >> m;
        vector<string> s(n);
        F0(i,n) cin >> s[i];
        vector<string> p(m+1);
        string def(m, 'a');
        F0(i,m+1) p[i] = def;
        bool res = true;
        F0(i,n){
            int count = 0;
            F0(j,m){
                if(s[i][j] == '#') count++; 
            }
            if(p[count] == def) p[count] = s[i];
            else{
                if(s[i] != p[count]) res = false;
            }
        }
        vector<string> pf;
        F0(i,m+1){
            if(p[i] != def) pf.pb(p[i]);
        }
        
        F0(i,pf.size()-1){
            F0(j,m){
                if(pf[i][j] == '#'){
                    if(pf[i+1][j] != '#') res = false;
                }
            }
        }
        if(res) cout << "YES" << "\n";
        else cout << "NO" << "\n";
    }
    return 0;
}