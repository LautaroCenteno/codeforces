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
        int n,k; cin >> n >> k;
        string s; cin >> s;
        vbool sufix(n);
        vi prefix(n+1);
        for(int i = n-2; i>=0 ; i--){
            if(s[i+1] == 'l') sufix[i] = true;
            else sufix[i] = sufix[i+1];
        }
        F1(i,n-1){
            prefix[i] = prefix[i-1];
            if(s[i-1] == 'o') prefix[i]++;
        }
        F0(i,n+1) cout << prefix[i] << " ";
        cout << "\n";
        int res = 0;
        F1(i,n-1){
            string a = s;
            int c = 0; int l = 0;
            if(a[i] != 'w') c++;
            if(!sufix[i]) c++;
            l = prefix[i];
            if(k-c < 0) continue;
            if(prefix[i] == 0 && k-c == 0) continue;
            if(k-c >= i-prefix[i])l += i-prefix[i];
            else l += k-c;
            if(l+2 > res) res = l+2;
        }
        cout << res << "\n";
    }
    
}