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
        string s0 = "";
        int pos0 = -1;
        string s1 = "";
        int pos1 = -1;
        string s2 = "";
        int pos2 = -1;
        for(int i = n-1; i >= 0; i--){
            if(s0.size() == 0 && s[i] == 'l') s0 = s[i] + s0; 
            else if(s0.size() == 1 && s[i] == 'w') s0 = s[i] + s0; 
            else if(s0.size() == 2 && s[i] == 'o'){ s0 = s[i] + s0; pos0 = i-1;} 
            else if(s0.size() >= 3) s0 = s[i] + s0;

            if(s1.size() == 0 && s[i] == 'l') s1 = s[i] + s1; 
            else if(s1.size() == 1 && s[i] == 'w') {s1 = s[i] + s1; pos1 = i-1;}
            else if(s1.size() >= 2) s1 = s[i] + s1; 

            if(s2.size() == 0 && s[i] == 'l') {s2 = s[i] + s2; pos2 = i-1;} 
            else if(s2.size() >= 1) s2 = s[i] + s2; 
        }
        cout << "s: " << s << "\n";
        cout << "s0: " << s0 << "\n";
        cout << "s1: " << s1 << "\n";
        cout << "s2: " << s2 << "\n";
        int c = k;
            
        string sres = "";
        if(c >= 3 && s.size() >= 3){
            if(n-1 >= 0 && s[n-1] != 'l'){ s[n-1] = 'l'; c--;}
            if(n-2 >= 0 && s[n-2] != 'w'){ s[n-2] = 'w'; c--;}
            for(int i = n-3; i >= 0; i--){
                if(c > 0 && s[i] != 'o'){
                    s[i] = 'o';
                    c--;
                }
            }
            sres = "owl";
            for(int i = n-4; i >= 0; i--){
                if(s[i] == 'o') sres = s[i] + sres;
            }
        }
        
        c = k;
        string sres2 = "";
        if(c >= 2 && s2.size() >= 3){
            if(pos2 >= 0 && s2[pos2] != 'w'){ s2[pos2] = 'w'; c--;}
            for(int i = pos2-1; i >= 0; i--){
                if(c > 0 && s2[i] != 'o'){
                    s2[i] = 'o';
                    c--;
                }
            }
            sres2 = "owl";
            for(int i = pos2-1; i >= 0; i--){
                if(s2[i] == 'o') sres2 = s2[i] + sres2;
            }
        }
        c = k;
        string sres1 = "";
        if(c >= 1 && s1.size() >= 3){
            for(int i = pos1-1; i >= 0; i--){
                if(c > 0 && s1[i] != 'o'){
                    s1[i] = 'o';
                    c--;
                }
            }
            sres1 = "owl";
            for(int i = pos1-1; i >= 0; i--){
                if(s1[i] == 'o') sres1 = s1[i] + sres1;
            }
        }
        c = k;
        string sres0 = "";
        if(c >= 0 && s0.size() >= 3){
            for(int i = pos0-1; i >= 0; i--){
                if(c > 0 && s[i] != 'o'){
                    s0[i] = 'o';
                    c--;
                }
            }
            sres0 = "owl";
            for(int i = pos0-1; i >= 0; i--){
                if(s0[i] == 'o') sres0 = s0[i] + sres0;
            }
        }
        cout << "s: " << s << "\n";
        cout << "s0: " << s0 << "\n";
        cout << "s1: " << s1 << "\n";
        cout << "s2: " << s2 << "\n";

        cout << "sres: " << sres << "\n";
        cout << "sres0: " << sres0 << "\n";
        cout << "sres1: " << sres1 << "\n";
        cout << "sres2: " << sres2 << "\n";
    }
    
}