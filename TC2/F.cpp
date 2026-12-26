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
        string p; cin >> p;
        string h; cin >> h;
        if(p.size() > h.size()){
            cout << "NO\n";
            continue;
        }
        int n = p.size();
        bool res = false;
        vi pa(500);
        vi ha(500);
        int i = n-1;
        F0(i,n){
            pa[p[i]]++;
        }
        F0(j,n){
            ha[h[i-j]]++;
        }
        if(pa == ha){
            res = true;
        }
        ha[h[i-(n-1)]]--;
        i++;
        
        while(i < h.size()){
            ha[h[i]]++;
            if(pa == ha){
                res = true;
            }
            ha[h[i-(n-1)]]--;
            i++;
        }
        if(res) cout << "YES\n";
        else cout << "NO\n";
    }

}