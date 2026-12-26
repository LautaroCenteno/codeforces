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
        int n,s; cin >> n >> s;
        vi a(n);
        int k = n*(n+1)/2;
        if(s<k){
            cout << "-1" << "\n";
            continue;
        }
        int q = (s-k)/n;
        int r = (s-k)%n;
        F0(i,n) a[i] = (i+1) + q;
        for(int i = n-1; i >= n-r; i--) a[i]++;
        bool rotate = false;
        F0(i,n-1){
            if(a[i]%2 == a[i+1]%2 || rotate){
                i++;
                if(i == n-1) continue;
                int v = a[i];
                a[i] = a[i+1];
                a[i+1] = v;
                rotate = true;
            }
        }
        F0(i,n) cout << a[i] << " ";
        cout << "\n";
        
    }
    
}