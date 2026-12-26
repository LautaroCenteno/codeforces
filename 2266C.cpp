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

int IMAX = 1e8;

int main() {
    int t; cin >>t;
    while(t--){
        int n; cin >> n;
        string s; cin >> s;
        vi cant(2);
        F0(i,n){
            if(s[i] == '0') cant[0]++;
            else cant[1]++;
        }
        vi sufix(n+1);
        if(s[n-1] == '0') sufix[n-1]++;
        for(int i = n-2; i >= 0; i--){
            if(s[i] == '0') sufix[i] = sufix[i+1]+1;
            else sufix[i] = sufix[i+1];
        }
        vi prefix(n);
        if(s[0] == '1') prefix[0]++;
        for(int i = 1; i < n; i++){
            if(s[i] == '1') prefix[i] = prefix[i-1]+1;
            else prefix[i] = prefix[i-1];
        }
        
        int res = sufix[0];
        F1(i,n){
            int val = sufix[i] + prefix[i-1];
            if(val < res) res = val;
        }
        if(s[0] == '1') cout << sufix[0] << "\n";
        else cout << res << "\n";
    }

    return 0;
}