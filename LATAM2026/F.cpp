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

int INF = 1e9;

int main() {
    int N; cin >> N;
    int n = N;
    vi in(n);
    vi a;
    F0(i,n) cin >> in[i];
    int ult = 0;
    F0(i,n){
        if(in[i] != ult){
            a.pb(in[i]);
            ult = in[i];
        }
    }
    vi cnt(n+1);
    n = a.size();
    if(n <= 2){
        cout << 0 << "\n";
        return 0;
    } 
    F0(i,n){
        if(i%(n-1) == 0){
            cnt[a[i]]++;
        }
        else if(a[i-1] == a[i+1]) cnt[a[i]]+=2;
        else cnt[a[i]]++;
    }
    int mx = 0;
    F1(i,N) mx = max(mx,cnt[i]);
    cout << n-1-mx << "\n";

}