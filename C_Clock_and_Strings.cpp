#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long

void solve() {
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    if(a<b){
        if(c<b&&a<c){
            if(a>d||b<d){
                cout<<"YES\n";
                return;
            }
        }
        else if(a<d&&d<b){
            if(c<a||b<c){
                cout<<"YES\n";
                return;
            }
        }
    }
    else if(b<a){
        if(b<c&&c<a){
            if(d<b||a<d){
                cout<<"YES\n";
                return;
            }
        }
        else if(b<d&&a>d){
            if(c<a||b<c){
                cout<<"YES\n";
                return;
            }
        }
    }
    cout<<"NO\n";
}

int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}