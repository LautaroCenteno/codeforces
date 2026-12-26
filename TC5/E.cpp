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

bool substring(string s, string t){
    int it = 0;
    F0(i,s.size()){
        if(s[i] == t[it]){
            it++;
        }
        if(it >= t.size()) return true;
    }
    return false;
}

bool contenido(vi vs, vi vt){
    bool res = true;
    F0(i,vs.size()){
        if(vs[i] < vt[i]) res = false;
    }
    return res;
}

int main() {
    string s; cin >> s;
    string t; cin >> t;
    vi vs(1000);
    vi vt(1000);
    F0(i,s.size()){
        vs[s[i]]++;
    }
    F0(i,t.size()){
        vt[t[i]]++;
    }
    if(s.size() == t.size() && vs == vt){
        cout << "array\n";
    }
    else if(s.size() > t.size() && substring(s,t)){
        cout << "automaton\n";
    }
    else if(s.size() > t.size() && contenido(vs,vt)){
        cout << "both\n";
    }
    else{
        cout << "need tree\n";
    }
    return 0;
}