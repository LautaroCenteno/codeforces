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
        ll n,m,l1,r1,l2,r2; cin >> n >> m >> l1 >> r1 >> l2 >> r2;
        int res = -1;
        if(res == -1 && n-l1-1 < 0){ cout << "Cat" << "\n"; continue;}
        if(res == -1 && m+l1-l2-1 < 0){ cout << "Fish" << "\n"; continue;}
        if(l1 == l2){
            if(m+l1 >= n){ cout << "Cat" << "\n"; continue;}
            else{ cout << "Fish" << "\n"; continue;}
        }
        if(l1 > l2){ cout << "Cat" << "\n"; continue;}
        else{ cout << "Fish" << "\n"; continue;}
    }
}