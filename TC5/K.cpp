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
    string s; cin >> s;
    if(n<5){cout << "no\n"; return 0;}
    int jmax = n/4;
    F1(j,jmax){
        F0(i,j){
            int pos = i; int cnt = 0;
            while(pos < n){
                if(s[pos] == '*'){cnt++;} 
                else{cnt = 0;} 
                if(cnt >= 5){
                    cout << "yes\n";
                    return 0;
                }
                pos += j;
            }
        }
    }
    cout << "no\n"; 
    return 0;
}