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
#define DBG(x) cerr << #x << " = " << (x) << "\n";
#define DBGY(x) cerr << #x << " = " << (x) << " , ";
#define RAYA cerr << " =============== " << "\n";

ll cross(complex<ll> p1, complex<ll> p2){
    return p1.real()*p2.imag() - p2.real()*p1.imag();
}

int main() {
    int t; cin >> t;
    while(t--){
        ll x1,y1,x2,y2,x3,y3,x4,y4; cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;
        complex<ll> p1 = {x1,y1};
        complex<ll> p2 = {x2,y2};
        complex<ll> p3 = {x3,y3};
        complex<ll> p4 = {x4,y4};
        if(cross(p3-p1,p3-p2) == 0 && cross(p4-p1,p4-p2) == 0){
            if(p3.real()>= min(p1.real(),p2.real()) && p3.real() <= max(p1.real(),p2.real()) && p3.imag()>= min(p1.imag(),p2.imag()) && p3.imag()<= max(p1.imag(),p2.imag())){
                cout << "YES\n";
                continue;
            }
            if(p4.real()>= min(p1.real(),p2.real()) && p4.real()<= max(p1.real(),p2.real()) && p4.imag()>= min(p1.imag(),p2.imag()) && p4.imag()<= max(p1.imag(),p2.imag())){
                cout << "YES\n";
                continue;
            }
        }
        if(cross(p1-p3,p1-p4) == 0 && cross(p2-p3,p2-p4) == 0){
            if(p1.real()>= min(p3.real(),p4.real()) && p1.real()<= max(p3.real(),p4.real()) && p1.imag()>= min(p3.imag(),p4.imag()) && p1.imag()<= max(p3.imag(),p4.imag())){
                cout << "YES\n";
                continue;
            }
            if(p2.real()>= min(p3.real(),p4.real()) && p2.real()<= max(p3.real(),p4.real()) && p2.imag()>= min(p3.imag(),p4.imag()) && p2.imag()<= max(p3.imag(),p4.imag())){
                cout << "YES\n";
                continue;
            }
        }
        if((cross(p3-p1,p3-p2) > 0 && cross(p4-p1,p4-p2) < 0)  || (cross(p3-p1,p3-p2) < 0 && cross(p4-p1,p4-p2) > 0)){
            if((cross(p1-p3,p1-p4) > 0 && cross(p2-p3,p2-p4) < 0)  || (cross(p1-p3,p1-p4) < 0 && cross(p2-p3,p2-p4) > 0)){
                cout << "YES\n";
                continue;
            }
        }
        if(cross(p3-p1,p3-p2) == 0 && cross(p4-p1,p4-p2) != 0){
            if(p3.real()>= min(p1.real(),p2.real()) && p3.real()<= max(p1.real(),p2.real()) && p3.imag()>= min(p1.imag(),p2.imag()) && p3.imag()<= max(p1.imag(),p2.imag())){
                cout << "YES\n";
                continue;
            }
        }
        if(cross(p3-p1,p3-p2) != 0 && cross(p4-p1,p4-p2) == 0){
            if(p4.real()>= min(p1.real(),p2.real()) && p4.real()<= max(p1.real(),p2.real()) && p4.imag()>= min(p1.imag(),p2.imag()) && p4.imag()<= max(p1.imag(),p2.imag())){
                cout << "YES\n";
                continue;
            }
        }
        if(cross(p1-p3,p1-p4) == 0 && cross(p2-p3,p2-p4) != 0){
            if(p1.real()>= min(p3.real(),p4.real()) && p1.real()<= max(p3.real(),p4.real()) && p1.imag()>= min(p3.imag(),p4.imag()) && p1.imag()<= max(p3.imag(),p4.imag())){
                cout << "YES\n";
                continue;
            }
        }
        if(cross(p1-p3,p1-p4) != 0 && cross(p2-p3,p2-p4) == 0){
            if(p2.real()>= min(p3.real(),p4.real()) && p2.real()<= max(p3.real(),p4.real()) && p2.imag()>= min(p3.imag(),p4.imag()) && p2.imag()<= max(p3.imag(),p4.imag())){
                cout << "YES\n";
                continue;
            }
        }
        cout << "NO\n";
    }
    return 0;
}