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
        vi a(n);
        int res = 0;
        bool r = true;
        F0(i,n) cin >> a[i];
        int minv = 1e9+1;
        F0(i,n){
            if(a[i] < minv){ minv = a[i]; }
        }
        queue<int> q;
        vbool visited(n);
        F0(i,n){
            if(a[i] == minv){q.push(i); res++; visited[i] = true; }
        }
        
        F0(v,n){
            if(v+1 <= n-1){
                if(a[v+1] > a[v]+1){
                    r = false;
                    break;
                }
                if(a[v+1] < a[v]-1){
                    r = false;
                    break;
                }
                if(!visited[v+1]){
                    if(a[v+1] == a[v]){
                        res++;
                    }
                    visited[v+1] = true;
                    q.push(v+1);
                }
                
            }
        }
        if(r) cout << res << "\n";
        else cout << -1 << "\n";
    }
    
}