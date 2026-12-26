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

bool pertenece(vi& v, int n){
    F0(i,v.size()){
        if(v[i] == n) return true;
    }
    return false;
}

int main() {
    int n; cin >> n;
    vvi a(3, vi(6,-1));
    F0(i,n){
        F0(j,6){
            cin >> a[i][j];
        }
    }
    F1(i,99){
        int d1 = i%10;
        int d10 = ((i%100)-(i%10))/10;
        vi p1;
        vi p10;
        F0(j,3){
            if(pertenece(a[j],d1)) p1.pb(j);
            if(pertenece(a[j],d10)) p10.pb(j);
        }
        if(i < 10){
            if(p1.empty()){
                cout << i-1 << "\n";
                return 0;
            } 
        } 
        else if(!((pertenece(p1,0) && (pertenece(p10,1)||pertenece(p10,2))) || (pertenece(p1,1) && (pertenece(p10,0)||pertenece(p10,2))) || (pertenece(p1,2) && (pertenece(p10,0)||pertenece(p10,1))))){
            cout << i-1 << "\n";
            return 0;
        } 
    }
}