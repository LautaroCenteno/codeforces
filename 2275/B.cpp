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
        string s; cin >> s;
        stack<int> m;
        vbool visited(n);
        F0(i,n){
            if(s[i] == '1') m.push(i);
            if(s[i] == '2'){
                if(!m.empty()){
                    visited[m.top()] = true;
                    m.pop();
                }
                else{
                    visited[i] = true;
                }
            }
            if(s[i] == '3') visited[i] = true;
        }
        int cnt = 0;
        vi res;
        F0(i,n){
            if(!visited[i]){ cnt++; res.pb(i+1); }
        }
        cout << cnt << "\n";
        F0(i,res.size()) cout << res[i] << " ";
        cout << "\n";
    }
    return 0;
}