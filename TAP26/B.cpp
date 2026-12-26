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

bool es_vocal(char c){
    return c=='A'|| c=='E'||c=='I'||c=='O'||c=='U';
}

int main() {
    string s; cin >> s;
    int n = s.size();
    int res = 0;
    vbool visited(n);
    if(n<5){
        cout << "-" << "\n";
        return 0;
    }
    vector<char> vocal = {'A','E','I','O','U'};
    for(int i = 4; i < n; i++){
        if(s[i-4] == s[i] && es_vocal(s[i]) && s[i-3] == 'G' && s[i-2] == 'A' && s[i-1] == 'S' && !visited[i-4]){
            res++;
            visited[i] = true;
        }
        if(s[i-4] == s[i] && es_vocal(s[i]) && s[i-3] == 'G' && s[i-2] == 'A' && s[i-1] == 'S' && visited[i-4]){
            visited[i] = true;
        }
    }
    if(res > 1){
        cout << "+" << "\n";
        return 0;
    }
    if(res == 0){
        cout << "-" << "\n";
        return 0;
    }
    if(res == 1){
        string sr = "";
        int i = 0;
        while(i+4<n){
            if(s[i+4] == s[i] && es_vocal(s[i]) && s[i+1] == 'G' && s[i+2] == 'A' && s[i+3] == 'S'){
                sr += s[i];
                i+=5;
                break;
            }
            else{
                sr += s[i];
                i++;
            }
        }
        for(int j = i; i < n; i++) sr += s[i];
        cout << sr << "\n";
    }
}