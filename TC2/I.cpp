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
    int n; cin >> n;
    string a; cin >> a;
    vi f(10);
    F1(i,9) cin >> f[i];
    vbool d(10);
    F1(i,9){
        if(f[i] >= i) d[i] = true;
    }
    int i=0;
    bool c = true;
    F0(j,n){
        if(f[a[j] - '0'] > a[j] - '0'){
            i = j;
            break;
        }
    }
    while(c == true && i < n){
        if(d[a[i]-'0']) a[i] = f[a[i] - '0'] + '0';
        else c = false;
        i++;
    }
    cout << a << "\n";
    return 0;
}