#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long

void solve() {
    string s;
    cin>>s;
    if(s[0]!='Y'&&s[0]!='e'&&s[0]!='s'){
        cout<<"NO\n";
        return;
    }

    for(int i=1;i<(int)s.size();i++){
        bool ok = false;
        if(s[i]=='Y' && s[i-1]=='s') ok = true;
        else if(s[i]=='e' && s[i-1]=='Y') ok = true;
        else if(s[i]=='s' && s[i-1]=='e') ok = true;
        if(!ok){
            cout<<"NO\n";
            return;
        }
    }
    cout<<"YES\n";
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